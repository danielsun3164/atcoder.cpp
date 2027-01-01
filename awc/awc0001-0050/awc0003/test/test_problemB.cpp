#include <bits/stdc++.h>
#include <command.h>
#include <gtest/gtest.h>
using namespace std;

static_block {
	COMMAND = "problemB";
}

TEST(awc0003_problemB, case1) {
	check(string("") + "4\n" + "N S\n" + "S N\n" + "N N\n" + "S S", string("") + "2");
}

TEST(awc0003_problemB, case2) {
	check(string("") + "2\n" + "N N\n" + "N S", string("") + "1");
}

TEST(awc0003_problemB, case3) {
	check(string("") + "10\n" + "S S\n" + "S N\n" + "N S\n" + "S S\n" + "S N\n" + "N N\n" +
			  "N S\n" + "S S\n" + "S N\n" + "N N",
		  string("") + "9");
}
