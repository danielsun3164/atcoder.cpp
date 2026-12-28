#include <bits/stdc++.h>
#include <command.h>
#include <gtest/gtest.h>

using namespace std;

static_block {
	COMMAND = "problemD";
	EXTERNAL = "ARC078/D";
}

TEST(abc067_problemD, case1) {
	check(string("") + "7\n" + "3 6\n" + "1 2\n" + "3 1\n" + "7 4\n" + "5 7\n" + "1 4",
		  string("") + "Fennec");
}

TEST(abc067_problemD, case2) {
	check(string("") + "4\n" + "1 4\n" + "4 2\n" + "2 3", string("") + "Snuke");
}
