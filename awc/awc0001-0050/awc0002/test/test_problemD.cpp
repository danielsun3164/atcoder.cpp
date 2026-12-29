#include <bits/stdc++.h>
#include <command.h>
#include <gtest/gtest.h>
using namespace std;

static_block {
	COMMAND = "problemD";
}

TEST(awc0002_problemD, case1) {
	check(string("") + "3 3\n" + "10 20 30\n" + "15 25 35", string("") + "3");
}

TEST(awc0002_problemD, case2) {
	check(string("") + "5 3\n" + "100 200 300 400 500\n" + "150 250 450", string("") + "3");
}

TEST(awc0002_problemD, case3) {
	check(string("") + "7 10\n" + "50 120 80 200 350 500 1000\n" +
			  "40 60 100 100 150 200 300 400 600 1500",
		  string("") + "7");
}
