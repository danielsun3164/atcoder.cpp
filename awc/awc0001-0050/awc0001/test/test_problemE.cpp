#include <bits/stdc++.h>
#include <command.h>
#include <gtest/gtest.h>
using namespace std;

static_block {
	COMMAND = "problemE";
}

TEST(awc0001_problemE, case1) {
	check(string("") + "5 3\n" + "2 5 1 8 4", string("") + "7");
}

TEST(awc0001_problemE, case2) {
	check(string("") + "7 4\n" + "-3 10 5 -2 8 1 6", string("") + "13");
}

TEST(awc0001_problemE, case3) {
	check(string("") + "12 5\n" + "100 -50 200 150 -100 300 50 -200 250 0 -150 400",
		  string("") + "600");
}
