#include <bits/stdc++.h>
#include <command.h>
#include <gtest/gtest.h>
using namespace std;

static_block {
	COMMAND = "problemD";
}

TEST(awc0003_problemD, case1) {
	check(string("") + "5 2 10\n" + "3 5 4 2 6", string("") + "6");
}

TEST(awc0003_problemD, case2) {
	check(string("") + "8 3 15\n" + "2 4 6 3 5 7 1 8", string("") + "17");
}

TEST(awc0003_problemD, case3) {
	check(string("") + "10 4 1000000000000\n" +
			  "500000000 600000000 400000000 300000000 700000000 200000000 800000000 100000000 "
			  "900000000 550000000",
		  string("") + "0");
}
