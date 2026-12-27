#include <bits/stdc++.h>
#include <command.h>
#include <gtest/gtest.h>
using namespace std;

static_block {
	COMMAND = "problemA";
	EXTERNAL = "abc250/A";
}

TEST(abc250_problemA, case1) {
	check(string("") + "3 4\n" + "2 2", string("") + "4");
}

TEST(abc250_problemA, case2) {
	check(string("") + "3 4\n" + "1 3", string("") + "3");
}

TEST(abc250_problemA, case3) {
	check(string("") + "3 4\n" + "3 4", string("") + "2");
}

TEST(abc250_problemA, case4) {
	check(string("") + "1 10\n" + "1 5", string("") + "2");
}

TEST(abc250_problemA, case5) {
	check(string("") + "8 1\n" + "8 1", string("") + "1");
}

TEST(abc250_problemA, case6) {
	check(string("") + "1 1\n" + "1 1", string("") + "0");
}
