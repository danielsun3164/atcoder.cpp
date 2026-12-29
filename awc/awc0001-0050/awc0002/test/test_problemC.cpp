#include <bits/stdc++.h>
#include <command.h>
#include <gtest/gtest.h>
using namespace std;

static_block {
	COMMAND = "problemC";
}

TEST(awc0002_problemC, case1) {
	check(string("") + "3 10\n" + "2 3\n" + "5 2\n" + "8 1", string("") + "3");
}

TEST(awc0002_problemC, case2) {
	check(string("") + "4 100\n" + "100 5\n" + "90 10\n" + "95 3\n" + "80 4", string("") + "5");
}

TEST(awc0002_problemC, case3) {
	check(string("") + "5 1000000000\n" + "1 1\n" + "500000000 100000000\n" + "999999999 1\n" +
			  "100000000 300000000\n" + "250000000 250000000",
		  string("") + "999999999");
}
