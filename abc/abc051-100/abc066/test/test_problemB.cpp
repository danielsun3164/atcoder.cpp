#include <bits/stdc++.h>
#include <command.h>
#include <gtest/gtest.h>

using namespace std;

static_block {
	COMMAND = "problemB";
	EXTERNAL = "ARC077/B";
}

TEST(abc066_problemB, case1) {
	check(string("") + "abaababaab", string("") + "6");
}

TEST(abc066_problemB, case2) {
	check(string("") + "xxxx", string("") + "2");
}

TEST(abc066_problemB, case3) {
	check(string("") + "abcabcabcabc", string("") + "6");
}

TEST(abc066_problemB, case4) {
	check(string("") + "akasakaakasakasakaakas", string("") + "14");
}
