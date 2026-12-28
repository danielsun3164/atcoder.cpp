#include <bits/stdc++.h>
#include <command.h>
#include <gtest/gtest.h>

using namespace std;

static_block {
	COMMAND = "problemB";
	EXTERNAL = "ARC078/B";
}

TEST(abc067_problemB, case1) {
	check(string("") + "5 3\n" + "1 2 3 4 5", string("") + "12");
}

TEST(abc067_problemB, case2) {
	check(string("") + "15 14\n" + "50 26 27 21 41 7 42 35 7 5 5 36 39 1 45", string("") + "386");
}
