#include <bits/stdc++.h>
#include <command.h>
#include <gtest/gtest.h>
using namespace std;

static_block {
	COMMAND = "problemB";
}

TEST(awc0002_problemB, case1) {
	check(string("") + "5 3 10\n" + "8 12 5 15 7\n" + "1 3 4", string("") + "2 13");
}

TEST(awc0002_problemB, case2) {
	check(string("") + "8 5 20\n" + "25 18 30 12 8 22 15 19\n" + "2 4 5 6 8", string("") + "4 57");
}

TEST(awc0002_problemB, case3) {
	check(string("") + "15 7 100\n" + "150 80 95 200 45 120 75 180 90 60 110 55 130 85 70\n" +
			  "3 5 7 9 10 12 14",
		  string("") + "7 505");
}
