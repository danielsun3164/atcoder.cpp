#include <bits/stdc++.h>
#include <command.h>
#include <gtest/gtest.h>
using namespace std;

static_block {
	COMMAND = "problemD";
}

TEST(awc0001_problemD, case1) {
	check(string("") + "5 10 2\n" + "8 3\n" + "5 4\n" + "10 5\n" + "3 2\n" + "7 3",
		  string("") + "21");
}

TEST(awc0001_problemD, case2) {
	check(string("") + "4 5 1\n" + "100 2\n" + "200 3\n" + "150 2\n" + "50 1", string("") + "350");
}

TEST(awc0001_problemD, case3) {
	check(string("") + "10 50 3\n" + "1000000000 10\n" + "500000000 8\n" + "800000000 12\n" +
			  "300000000 5\n" + "600000000 15\n" + "900000000 20\n" + "400000000 7\n" +
			  "700000000 11\n" + "200000000 6\n" + "550000000 9",
		  string("") + "3450000000");
}
