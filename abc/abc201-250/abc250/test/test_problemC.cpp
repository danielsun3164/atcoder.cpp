#include <bits/stdc++.h>
#include <command.h>
#include <gtest/gtest.h>
using namespace std;

static_block {
	COMMAND = "problemC";
	EXTERNAL = "abc250/C";
}

TEST(abc250_problemC, case1) {
	check(string("") + "5 5\n" + "1\n" + "2\n" + "3\n" + "4\n" + "5", string("") + "1 2 3 5 4");
}

TEST(abc250_problemC, case2) {
	check(string("") + "7 7\n" + "7\n" + "7\n" + "7\n" + "7\n" + "7\n" + "7\n" + "7",
		  string("") + "1 2 3 4 5 7 6");
}

TEST(abc250_problemC, case3) {
	check(string("") + "10 6\n" + "1\n" + "5\n" + "2\n" + "9\n" + "6\n" + "6",
		  string("") + "1 2 3 4 5 7 6 8 10 9");
}
