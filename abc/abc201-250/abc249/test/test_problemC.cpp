#include <bits/stdc++.h>
#include <command.h>
#include <gtest/gtest.h>
using namespace std;

static_block {
	COMMAND = "problemC";
	EXTERNAL = "abc249/C";
}

TEST(abc249_problemC, case1) {
	check(string("") + "4 2\n" + "abi\n" + "aef\n" + "bc\n" + "acg", string("") + "3");
}

TEST(abc249_problemC, case2) {
	check(string("") + "2 2\n" + "a\n" + "b", string("") + "0");
}

TEST(abc249_problemC, case3) {
	check(string("") + "5 2\n" + "abpqxyz\n" + "az\n" + "pq\n" + "bc\n" + "cy", string("") + "7");
}
