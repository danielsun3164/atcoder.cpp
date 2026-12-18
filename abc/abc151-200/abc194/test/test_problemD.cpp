#include <bits/stdc++.h>
#include <command.h>
#include <gtest/gtest.h>

using namespace std;

static_block {
	COMMAND = "problemD";
	EXTERNAL = "ABC194/D";
	TOLERANCE = 1E-6;
}

TEST(abc194_problemD, case1) {
	check(string("") + "2", 2.0);
}

TEST(abc194_problemD, case2) {
	check(string("") + "3", 4.5);
}
