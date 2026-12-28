#include <bits/stdc++.h>
#include <command.h>
#include <gtest/gtest.h>

using namespace std;

static_block {
	COMMAND = "problemC";
	EXTERNAL = "ARC078/C";
}

TEST(abc067_problemC, case1) {
	check(string("") + "6\n" + "1 2 3 4 5 6", string("") + "1");
}

TEST(abc067_problemC, case2) {
	check(string("") + "2\n" + "10 -10", string("") + "20");
}
