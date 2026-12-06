#include <bits/stdc++.h>
#include <command.h>
#include <gtest/gtest.h>
using namespace std;

static_block {
	COMMAND = "problemB";
	EXTERNAL = "abc249/B";
}

TEST(abc249_problemB, case1) {
	check(string("") + "AtCoder", string("") + "Yes");
}

TEST(abc249_problemB, case2) {
	check(string("") + "Aa", string("") + "Yes");
}

TEST(abc249_problemB, case3) {
	check(string("") + "atcoder", string("") + "No");
}

TEST(abc249_problemB, case4) {
	check(string("") + "Perfect", string("") + "No");
}
