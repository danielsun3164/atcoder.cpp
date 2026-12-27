#include <bits/stdc++.h>
#include <command.h>
#include <gtest/gtest.h>
using namespace std;

static_block {
	COMMAND = "problemD";
	EXTERNAL = "abc250/D";
}

TEST(abc250_problemD, case1) {
	check(string("") + "250", string("") + "2");
}

TEST(abc250_problemD, case2) {
	check(string("") + "1", string("") + "0");
}

TEST(abc250_problemD, case3) {
	check(string("") + "123456789012345", string("") + "226863");
}
