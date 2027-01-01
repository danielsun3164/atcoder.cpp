#include <bits/stdc++.h>
#include <command.h>
#include <gtest/gtest.h>
using namespace std;

static_block {
	COMMAND = "problemA";
}

TEST(awc0003_problemA, case1) {
	check(string("") + "3 100\n" + "10 5\n" + "20 10\n" + "5 30", string("") + "2");
}

TEST(awc0003_problemA, case2) {
	check(string("") + "5 500\n" + "15 40\n" + "8 100\n" + "50 20\n" + "30 15\n" + "25 25",
		  string("") + "4");
}
