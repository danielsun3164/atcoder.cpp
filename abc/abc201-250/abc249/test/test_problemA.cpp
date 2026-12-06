#include <bits/stdc++.h>
#include <command.h>
#include <gtest/gtest.h>
using namespace std;

static_block {
	COMMAND = "problemA";
	EXTERNAL = "abc249/A";
}

TEST(abc249_problemA, case1) {
	check(string("") + "4 3 3 6 2 5 10", string("") + "Takahashi");
}

TEST(abc249_problemA, case2) {
	check(string("") + "3 1 4 1 5 9 2", string("") + "Aoki");
}

TEST(abc249_problemA, case3) {
	check(string("") + "1 1 1 1 1 1 1", string("") + "Draw");
}
