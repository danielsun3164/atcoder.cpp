#include <bits/stdc++.h>
#include <command.h>
#include <gtest/gtest.h>

using namespace std;

static_block {
	COMMAND = "problemA";
	EXTERNAL = "ARC077/A";
}

TEST(abc066_problemA, case1) {
	check(string("") + "700 600 780", string("") + "1300");
}

TEST(abc066_problemA, case2) {
	check(string("") + "10000 10000 10000", string("") + "20000");
}
