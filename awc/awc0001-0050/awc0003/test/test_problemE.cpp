#include <bits/stdc++.h>
#include <command.h>
#include <gtest/gtest.h>
using namespace std;

static_block {
	COMMAND = "problemE";
}

TEST(awc0003_problemE, case1) {
	check(string("") + "3 2\n" + "3 5 2\n" + "6 4", string("") + "No");
}

TEST(awc0003_problemE, case2) {
	check(string("") + "4 2\n" + "10 20 30 40\n" + "50 50", string("") + "Yes");
}

TEST(awc0003_problemE, case3) {
	check(string("") + "8 3\n" + "15 25 30 10 20 35 5 40\n" + "80 60 50", string("") + "Yes");
}
