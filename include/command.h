#ifndef COMMAND_H_
#define COMMAND_H_

#include <bits/stdc++.h>
#include <fcntl.h>
#include <poll.h>
#include <pthread.h>
#include <gtest/gtest.h>
#include <zipper/unzipper.h>
#include <boost/algorithm/string/predicate.hpp>
#include <boost/algorithm/string/replace.hpp>
#include "static_block.hpp"

using namespace std;
using namespace zipper;
namespace fs = std::filesystem;

const static char SLASH = '/';
const static string IN_NAME = "in";
const static string OUT_NAME = "out";
const static int PIPE_SIZE = 8'388'608;
const static int DOUBLE_DIGITS = 50;

class Command {
   public:
	int ExitStatus = 0;
	string Command;
	string StdIn;
	string StdOut;
	string StdErr;

	void execute() {
		constexpr int READ_END = 0;
		constexpr int WRITE_END = 1;

		int infd[2] = {-1, -1};
		int outfd[2] = {-1, -1};
		int errfd[2] = {-1, -1};
		pid_t pid = -1;

		auto close_fd = [](int &fd) {
			if (fd >= 0) {
				close(fd);
				fd = -1;
			}
		};
		auto cleanup = [&]() {
			close_fd(infd[READ_END]);
			close_fd(infd[WRITE_END]);
			close_fd(outfd[READ_END]);
			close_fd(outfd[WRITE_END]);
			close_fd(errfd[READ_END]);
			close_fd(errfd[WRITE_END]);
		};
		auto set_nonblocking = [](int fd) {
			int flags = fcntl(fd, F_GETFL, 0);
			if (flags < 0 || fcntl(fd, F_SETFL, flags | O_NONBLOCK) < 0) {
				throw runtime_error(strerror(errno));
			}
		};

		// SIGPIPEをこのスレッドだけブロックし、write()はEPIPEで処理する。
		// プロセス全体のSIGPIPEハンドラは変更しない。
		sigset_t sigpipe_set, old_sigmask, pending_before;
		sigemptyset(&sigpipe_set);
		sigaddset(&sigpipe_set, SIGPIPE);
		int mask_rc = pthread_sigmask(SIG_BLOCK, &sigpipe_set, &old_sigmask);
		if (mask_rc != 0) {
			throw runtime_error(strerror(mask_rc));
		}
		bool sigmask_active = true;
		sigpending(&pending_before);
		auto restore_sigpipe = [&]() {
			if (!sigmask_active) return;
			sigset_t pending_after;
			if (sigpending(&pending_after) == 0 &&
				!sigismember(&pending_before, SIGPIPE) &&
				sigismember(&pending_after, SIGPIPE)) {
				timespec timeout{0, 0};
				while (sigtimedwait(&sigpipe_set, nullptr, &timeout) < 0 && errno == EINTR) {}
			}
			pthread_sigmask(SIG_SETMASK, &old_sigmask, nullptr);
			sigmask_active = false;
		};

		try {
			if (pipe2(infd, O_CLOEXEC) < 0) throw runtime_error(strerror(errno));
			if (pipe2(outfd, O_CLOEXEC) < 0) throw runtime_error(strerror(errno));
			if (pipe2(errfd, O_CLOEXEC) < 0) throw runtime_error(strerror(errno));

			// stdoutのパイプ容量は性能上の補助として設定する。
			// 正しさはパイプ容量に依存せず、poll()で同時に読み取る。
			(void)fcntl(outfd[WRITE_END], F_SETPIPE_SZ, PIPE_SIZE);

			// 親プロセスが使用する端点をノンブロッキングにする。
			set_nonblocking(infd[WRITE_END]);
			set_nonblocking(outfd[READ_END]);
			set_nonblocking(errfd[READ_END]);

			pid = fork();
			if (pid < 0) throw runtime_error(strerror(errno));

			if (pid == 0) {  // CHILD
				close(infd[WRITE_END]);
				close(outfd[READ_END]);
				close(errfd[READ_END]);

				if (dup2(infd[READ_END], STDIN_FILENO) < 0 ||
					dup2(outfd[WRITE_END], STDOUT_FILENO) < 0 ||
					dup2(errfd[WRITE_END], STDERR_FILENO) < 0) {
					_exit(126);
				}

				close(infd[READ_END]);
				close(outfd[WRITE_END]);
				close(errfd[WRITE_END]);
				// fork前に親スレッドでブロックしたSIGPIPEを子では元に戻す。
				sigprocmask(SIG_SETMASK, &old_sigmask, nullptr);

				execl("/bin/bash", "bash", "-c", Command.c_str(), (char *)nullptr);
				_exit(127);  // exec失敗
			}

			// PARENT: 子プロセス側の端点を閉じる。
			close_fd(infd[READ_END]);
			close_fd(outfd[WRITE_END]);
			close_fd(errfd[WRITE_END]);

			StdOut.clear();
			StdErr.clear();
			size_t input_pos = 0;
			bool input_open = true;
			bool stdout_open = true;
			bool stderr_open = true;
			if (StdIn.empty()) {
				close_fd(infd[WRITE_END]);
				input_open = false;
			}

			array<char, 64 * 1024> buffer;
			while (input_open || stdout_open || stderr_open) {
				pollfd fds[3];
				int input_index = -1, stdout_index = -1, stderr_index = -1;
				nfds_t nfds = 0;

				if (input_open) {
					input_index = (int)nfds;
					fds[nfds++] = {infd[WRITE_END], (short)(POLLOUT | POLLERR | POLLHUP), 0};
				}
				if (stdout_open) {
					stdout_index = (int)nfds;
					fds[nfds++] = {outfd[READ_END], (short)(POLLIN | POLLERR | POLLHUP), 0};
				}
				if (stderr_open) {
					stderr_index = (int)nfds;
					fds[nfds++] = {errfd[READ_END], (short)(POLLIN | POLLERR | POLLHUP), 0};
				}

				int poll_rc;
				do {
					poll_rc = poll(fds, nfds, -1);
				} while (poll_rc < 0 && errno == EINTR);
				if (poll_rc < 0) throw runtime_error(strerror(errno));

				// 子プロセスへのstdin書き込み
				if (input_index >= 0 && fds[input_index].revents) {
					short events = fds[input_index].revents;
					if (events & (POLLERR | POLLHUP | POLLNVAL)) {
						close_fd(infd[WRITE_END]);
						input_open = false;
					} else if (events & POLLOUT) {
						while (input_pos < StdIn.size()) {
							ssize_t n = write(infd[WRITE_END], StdIn.data() + input_pos,
								StdIn.size() - input_pos);
							if (n > 0) {
								input_pos += (size_t)n;
								continue;
							}
							if (n < 0 && errno == EINTR) continue;
							if (n < 0 && (errno == EAGAIN || errno == EWOULDBLOCK)) break;
							if (n < 0 && errno == EPIPE) {
								input_pos = StdIn.size();
								break;
							}
							throw runtime_error(n == 0 ? "write returned 0" : strerror(errno));
						}
						if (input_pos == StdIn.size()) {
							close_fd(infd[WRITE_END]);
							input_open = false;
						}
					}
				}

				// 子プロセスのstdoutを読み取る
				if (stdout_index >= 0 && fds[stdout_index].revents) {
					while (true) {
						ssize_t n = read(outfd[READ_END], buffer.data(), buffer.size());
						if (n > 0) {
							StdOut.append(buffer.data(), (size_t)n);
							continue;
						}
						if (n == 0) {
							close_fd(outfd[READ_END]);
							stdout_open = false;
							break;
						}
						if (errno == EINTR) continue;
						if (errno == EAGAIN || errno == EWOULDBLOCK) break;
						throw runtime_error(strerror(errno));
					}
				}

				// 子プロセスのstderrを読み取る
				if (stderr_index >= 0 && fds[stderr_index].revents) {
					while (true) {
						ssize_t n = read(errfd[READ_END], buffer.data(), buffer.size());
						if (n > 0) {
							StdErr.append(buffer.data(), (size_t)n);
							continue;
						}
						if (n == 0) {
							close_fd(errfd[READ_END]);
							stderr_open = false;
							break;
						}
						if (errno == EINTR) continue;
						if (errno == EAGAIN || errno == EWOULDBLOCK) break;
						throw runtime_error(strerror(errno));
					}
				}
			}

			// パイプをすべて読み終えてから、子プロセスの終了を待つ。
			int status = 0;
			pid_t wait_rc;
			do {
				wait_rc = waitpid(pid, &status, 0);
			} while (wait_rc < 0 && errno == EINTR);
			if (wait_rc < 0) throw runtime_error(strerror(errno));
			pid = -1;

			if (WIFEXITED(status)) {
				ExitStatus = WEXITSTATUS(status);
			} else if (WIFSIGNALED(status)) {
				ExitStatus = 128 + WTERMSIG(status);
			} else {
				ExitStatus = -1;
			}

			cleanup();
			restore_sigpipe();
		} catch (...) {
			cleanup();
			if (pid > 0) {
				kill(pid, SIGKILL);
				while (waitpid(pid, nullptr, 0) < 0 && errno == EINTR) {}
			}
			restore_sigpipe();
			throw;
		}
	}
};

static string COMMAND, EXTERNAL;
static long double TOLERANCE;
string PATH;

Command execute(string input) {
	Command cmd;
	cmd.Command = PATH + COMMAND;
	cmd.StdIn = input + "\n";
	cmd.execute();
	return cmd;
}

void check(string input, string expected) {
	Command cmd = execute(input);
	EXPECT_EQ(expected + "\n", cmd.StdOut);
}

template <typename... Args>
void check(string input, Args... args) {
	Command cmd = execute(input);
	vector<string> outputs = {args...};
	for (int i = 0; i < int(outputs.size()); i++) {
		outputs[i].append("\n");
	}
	EXPECT_TRUE(find(outputs.begin(), outputs.end(), cmd.StdOut) != outputs.end());
	if (outputs.end() == find(outputs.begin(), outputs.end(), cmd.StdOut)) {
		cout << "Actual:" << endl;
		cout << cmd.StdOut << endl;
		cout << "Expected:" << endl;
		for (string s : outputs) {
			cout << s << endl;
		}
	}
}

void check_output_about(string output_string, double expected) {
	EXPECT_TRUE(TOLERANCE > 0.0);
	double tolerance = TOLERANCE, max_value = TOLERANCE * pow(2.0, DOUBLE_DIGITS);
	while (max_value < expected) {
		max_value *= 2.0;
		tolerance *= 2.0;
	}
	istringstream output_ss(output_string);
	double output;
	output_ss >> output;
	EXPECT_TRUE(abs(output - expected) < tolerance);
	if (abs(output - expected) >= tolerance) {
		cout << "Actual:" << endl;
		cout << fixed << setprecision(15) << output << endl;
		cout << "Expected:" << endl;
		cout << fixed << setprecision(15) << expected << endl;
		cout << "TOLERANCE" << endl;
		cout << defaultfloat << tolerance << endl;
	}
}

void check(string input, double expected) {
	Command cmd = execute(input);
	check_output_about(cmd.StdOut, expected);
}

void check_empty(string input) {
	Command cmd = execute(input);
	EXPECT_EQ("", cmd.StdOut);
}

void check_from_file(string input, string expected) {
	// 最後の改行を削除
	if ('\n' == input.back()) {
		input.pop_back();
	}
	if (TOLERANCE > 0.0) {
		istringstream expected_ss(expected);
		double expected_value;
		expected_ss >> expected_value;
		check(input, expected_value);
	} else {
		Command cmd = execute(input);
		// Windows形式の改行コード CRLF を Linux形式の LF に変換
		size_t dst = 0;
		for (size_t src = 0; src < expected.size(); src++) {
			if (expected[src] == '\r' && src + 1 < expected.size() && expected[src + 1] == '\n') {
				continue;
			}
			expected[dst++] = expected[src];
		}
		expected.resize(dst);
		EXPECT_EQ(expected, cmd.StdOut);
	}
}

void check_stream(istream &input_stream, istream &output_stream) {
	string buf, input;
	while (getline(input_stream, buf)) {
		input += buf + "\n";
	}
	string output;
	while (getline(output_stream, buf)) {
		output += buf + "\n";
	}
	check_from_file(input, output);
}

void check_file(string input_file, string output_file) {
	ifstream input_fs(input_file);
	if (input_fs.fail()) {
		cout << "Cannot open file " << input_file << endl;
		FAIL();
	}
	ifstream output_fs(output_file);
	if (output_fs.fail()) {
		cout << "Cannot open file " << output_file << endl;
		FAIL();
	}
	check_stream(input_fs, output_fs);
	input_fs.close();
	output_fs.close();
}

class MyTest : public testing::Test {
   public:
	MyTest(string input, string output, void (*func)(string, string))
		: input_(input), output_(output), func_(func) {}
	void TestBody() override {
		func_(input_, output_);
	}

   private:
	string input_, output_;
	void (*func_)(string, string);
};

bool starts_with(string &s, string prefix) {
	return (s.size() < prefix.size()) ? false : equal(begin(prefix), end(prefix), begin(s));
}

__attribute__((unused)) static void (*FUNC)(string, string) = &check_from_file;
#ifdef DATA_DIR
void registerMyTests() {
	string data_folder = DATA_DIR;
	fs::path pth(data_folder);
	if (!data_folder.empty() && fs::exists(pth) && is_directory(pth)) {
		int cnt = count(EXTERNAL.begin(), EXTERNAL.end(), SLASH);
		if (cnt > 0) {
			fs::path current_pth(PATH);
			string crrnt_path = canonical(current_pth).string();
			size_t index = crrnt_path.find_last_of(SLASH);
			string testname = crrnt_path.substr(index + 1, crrnt_path.length() - 1 - index);
			string folder, filename, path = "";
			index = EXTERNAL.find_last_of(SLASH);
			folder = EXTERNAL.substr(index + 1);
			if (1 == cnt) {
				filename = EXTERNAL.substr(0, EXTERNAL.find_last_of(SLASH, index));
			} else {
				size_t index2 = index;
				index = EXTERNAL.find_last_of(SLASH, index2 - 1);
				filename = EXTERNAL.substr(index, index2 - index - 1);
				path = EXTERNAL.substr(0, index);
			}
			if (!path.empty()) {
				pth = fs::path(folder + SLASH + path);
			}
			fs::directory_entry zip_file;
			for (fs::directory_entry entry : fs::directory_iterator(pth)) {
				if (boost::iequals(entry.path().filename().string(), filename + ".zip")) {
					zip_file = entry;
					break;
				}
			}
			// Zipファイルが見つかった場合
			if (!zip_file.path().empty()) {
				Unzipper unzipper = Unzipper(zip_file.path().string());
				vector<ZipEntry> entries = unzipper.entries();
				set<string> st;
				// ファイル名とZipEntryのマップを作成
				for (ZipEntry entry : entries) {
					if ((SLASH != entry.name.back()) && starts_with(entry.name, folder + SLASH)) {
						st.insert(entry.name);
					}
				}
				for (string in_path : st) {
					string out_path = in_path;
					boost::replace_all(out_path, SLASH + IN_NAME + SLASH, SLASH + OUT_NAME + SLASH);
					boost::replace_all(out_path, "." + IN_NAME, "." + OUT_NAME);
					if (starts_with(in_path, folder + SLASH + IN_NAME + SLASH) &&
						(st.end() != st.find(out_path))) {
						string casename = in_path.substr(in_path.find_last_of(SLASH) + 1);
						boost::replace_all(casename, "." + IN_NAME, "." + OUT_NAME);
						ostringstream input, output;
						unzipper.extractEntryToStream(in_path, input);
						unzipper.extractEntryToStream(out_path, output);
						string input_str = input.str(), output_str = output.str();
						testing::RegisterTest(
							(testname + "_" + COMMAND + "_external").c_str(), casename.c_str(),
							nullptr, input_str.c_str(), __FILE__, __LINE__,
							[=]() -> MyTest * { return new MyTest(input_str, output_str, FUNC); });
					}
				}
			}
		}
	}
}

#endif	// DATA_DIR

int main(int argc, char **argv) {
	testing::InitGoogleTest(&argc, argv);
	string s(argv[0]);
	PATH = s.substr(0, s.find_last_of(SLASH)) + SLASH;
#ifdef DATA_DIR
	if (!EXTERNAL.empty()) {
		registerMyTests();
	}
#endif

	return RUN_ALL_TESTS();
}

#endif	// COMMAND_H_
