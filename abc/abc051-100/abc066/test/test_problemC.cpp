#include <bits/stdc++.h>
#include <command.h>
#include <gtest/gtest.h>

using namespace std;

static_block {
	COMMAND = "problemC";
	EXTERNAL = "ARC077/C";
}

TEST(abc066_problemC, case1) {
	check(string("") + "4\n" + "1 2 3 4", string("") + "4 2 1 3");
}

TEST(abc066_problemC, case2) {
	check(string("") + "3\n" + "1 2 3", string("") + "3 1 2");
}

TEST(abc066_problemC, case3) {
	check(string("") + "1\n" + "1000000000", string("") + "1000000000");
}

TEST(abc066_problemC, case4) {
	check(string("") + "6\n" + "0 6 7 6 7 0", string("") + "0 6 6 0 7 7");
}
