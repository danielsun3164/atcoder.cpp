#include <bits/stdc++.h>
#include <command.h>
#include <gtest/gtest.h>
using namespace std;

static_block {
	COMMAND = "problemA";
}

TEST(awc0001_problemA, case1) {
	check(string("") + "2", string("") + "3");
}

TEST(awc0001_problemA, case2) {
	check(string("") + "10", string("") + "11");
}

TEST(awc0001_problemA, case3) {
	check(string("") + "1000000000000000000", string("") + "1000000000000000001");
}
