#include <bits/stdc++.h>
#include <command.h>
#include <gtest/gtest.h>
using namespace std;

static_block {
	COMMAND = "problemE";
	EXTERNAL = "abc249/E";
}

TEST(abc249_problemE, case1) {
	check(string("") + "3 998244353", string("") + "26");
}

TEST(abc249_problemE, case2) {
	check(string("") + "2 998244353", string("") + "0");
}

TEST(abc249_problemE, case3) {
	check(string("") + "5 998244353", string("") + "2626");
}

TEST(abc249_problemE, case4) {
	check(string("") + "3000 924844033", string("") + "607425699");
}
