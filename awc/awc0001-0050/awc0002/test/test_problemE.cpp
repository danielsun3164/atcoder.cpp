#include <bits/stdc++.h>
#include <command.h>
#include <gtest/gtest.h>
using namespace std;

static_block {
	COMMAND = "problemE";
}

TEST(awc0002_problemE, case1) {
	check(string("") + "4 10\n" + "2 3 5 7", string("") + "2");
}

TEST(awc0002_problemE, case2) {
	check(string("") + "6 15\n" + "1 2 4 5 8 10", string("") + "4");
}

TEST(awc0002_problemE, case3) {
	check(string("") + "10 1000000000000\n" +
			  "100000000000 200000000000 300000000000 400000000000 500000000000 600000000000 "
			  "700000000000 800000000000 900000000000 1000000000000",
		  string("") + "10");
}
