#include <bits/stdc++.h>
#include <command.h>
#include <gtest/gtest.h>
using namespace std;

static_block {
	COMMAND = "problemD";
	EXTERNAL = "abc249/D";
}

TEST(abc249_problemD, case1) {
	check(string("") + "3\n" + "6 2 3", string("") + "2");
}

TEST(abc249_problemD, case2) {
	check(string("") + "1\n" + "2", string("") + "0");
}

TEST(abc249_problemD, case3) {
	check(string("") + "10\n" + "1 3 2 4 6 8 2 2 3 7", string("") + "62");
}
