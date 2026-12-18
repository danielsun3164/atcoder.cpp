#include <bits/stdc++.h>
#include <command.h>
#include <gtest/gtest.h>

using namespace std;

static_block {
	COMMAND = "problemD";
	TOLERANCE = 1E-9;
}

TEST(abc028_problemD, case1) {
	check(string("") + "3 2", 0.48148148148148148148);
}

TEST(abc028_problemD, case2) {
	check(string("") + "3 1", 0.25925925925925925926);
}

TEST(abc028_problemD, case3) {
	check(string("") + "765 573", 0.00147697396984624371);
}
