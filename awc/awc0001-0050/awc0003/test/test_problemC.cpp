#include <bits/stdc++.h>
#include <command.h>
#include <gtest/gtest.h>
using namespace std;

static_block {
	COMMAND = "problemC";
}

TEST(awc0003_problemC, case1) {
	check(string("") + "3 2\n" + "100 80\n" + "200 150\n" + "300 250", string("") + "500");
}

TEST(awc0003_problemC, case2) {
	check(
		string("") + "5 3\n" + "1000 500\n" + "800 800\n" + "600 400\n" + "900 700\n" + "1200 300",
		string("") + "2900");
}

TEST(awc0003_problemC, case3) {
	check(string("") + "7 4\n" + "500000000 100000000\n" + "300000000 250000000\n" +
			  "800000000 200000000\n" + "150000000 150000000\n" + "600000000 350000000\n" +
			  "400000000 100000000\n" + "700000000 650000000",
		  string("") + "1900000000");
}
