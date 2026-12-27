#include <bits/stdc++.h>
#include <command.h>
#include <gtest/gtest.h>
using namespace std;

static_block {
	COMMAND = "problemG";
	EXTERNAL = "abc250/G";
}

TEST(abc250_problemG, case1) {
	check(string("") + "8\n" + "2 5 4 3 7 1 8 6", string("") + "16");
}

TEST(abc250_problemG, case2) {
	check(string("") + "5\n" + "10000 1000 100 10 1", string("") + "0");
}

TEST(abc250_problemG, case3) {
	check(string("") + "15\n" +
			  "300 1 4000 1 50000 900000000 20 600000 50000 300 50000 80000000 900000000 7000000 "
			  "900000000",
		  string("") + "2787595378");
}
