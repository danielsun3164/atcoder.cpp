#include <bits/stdc++.h>
#include <command.h>
#include <gtest/gtest.h>
using namespace std;

static_block {
	COMMAND = "problemC";
}

TEST(awc0001_problemC, case1) {
	check(string("") + "5 2\n" + "100 250 300 150 200", string("") + "450");
}

TEST(awc0001_problemC, case2) {
	check(string("") + "7 3\n" + "500 1200 800 300 950 1100 450", string("") + "2050");
}

TEST(awc0001_problemC, case3) {
	check(string("") + "10 4\n" +
			  "1000000000 999999999 500000000 750000000 250000000 800000000 600000000 400000000 "
			  "350000000 900000000",
		  string("") + "2850000000");
}
