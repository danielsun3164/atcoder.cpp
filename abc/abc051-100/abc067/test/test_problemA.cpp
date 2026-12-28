#include <bits/stdc++.h>
#include <command.h>
#include <gtest/gtest.h>

using namespace std;

static_block {
	COMMAND = "problemA";
	EXTERNAL = "ARC078/A";
}

TEST(abc067_problemA, case1) {
	check(string("") + "4 5", string("") + "Possible");
}

TEST(abc067_problemA, case2) {
	check(string("") + "1 1", string("") + "Impossible");
}
