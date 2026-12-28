#include <bits/stdc++.h>
#include <command.h>
#include <gtest/gtest.h>
using namespace std;

static_block {
	COMMAND = "problemB";
}

TEST(awc0001_problemB, case1) {
	check(string("") + "5 60 80\n" + "55 72 80 90 65", string("") + "3");
}

TEST(awc0001_problemB, case2) {
	check(string("") + "8 50 70\n" + "45 70 60 70 80 55 30 68", string("") + "2");
}

TEST(awc0001_problemB, case3) {
	check(string("") + "10 40 60\n" + "35 100 25 55 60 60 75 42 38 90", string("") + "5");
}
