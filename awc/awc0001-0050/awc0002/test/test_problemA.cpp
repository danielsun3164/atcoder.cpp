#include <bits/stdc++.h>
#include <command.h>
#include <gtest/gtest.h>
using namespace std;

static_block {
	COMMAND = "problemA";
}

TEST(awc0002_problemA, case1) {
	check(string("") + "5 3\n" + "1 4 3 2 3", string("") + "3");
}

TEST(awc0002_problemA, case2) {
	check(string("") + "7 100\n" + "50 200 100 100 300 100 400", string("") + "3");
}

TEST(awc0002_problemA, case3) {
	check(
		string("") + "10 999999999\n" +
			"1 1000000000 500000000 123456789 999999999 999999999 777777777 888888888 999999999 1",
		string("") + "5");
}

TEST(awc0002_problemA, case4) {
	check(string("") + "5 5\n" + "1 4 3 2 3", string("") + "-1");
}
