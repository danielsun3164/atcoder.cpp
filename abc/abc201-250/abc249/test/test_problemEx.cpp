#include <bits/stdc++.h>
#include <command.h>
#include <gtest/gtest.h>
using namespace std;

static_block {
	COMMAND = "problemEx";
	EXTERNAL = "abc249/Ex";
}

TEST(abc249_problemEx, case1) {
	check(string("") + "2\n" + "1 2", string("") + "4");
}

TEST(abc249_problemEx, case2) {
	check(string("") + "3\n" + "1 1 1", string("") + "0");
}

TEST(abc249_problemEx, case3) {
	check(string("") + "10\n" + "3 1 4 1 5 9 2 6 5 3", string("") + "900221128");
}
