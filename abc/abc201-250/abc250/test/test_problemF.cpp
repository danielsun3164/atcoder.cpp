#include <bits/stdc++.h>
#include <command.h>
#include <gtest/gtest.h>
using namespace std;

static_block {
	COMMAND = "problemF";
	EXTERNAL = "abc250/F";
}

TEST(abc250_problemF, case1) {
	check(string("") + "5\n" + "3 0\n" + "2 3\n" + "-1 3\n" + "-3 1\n" + "-1 -1", string("") + "1");
}

TEST(abc250_problemF, case2) {
	check(string("") + "4\n" + "400000000 400000000\n" + "-400000000 400000000\n" +
			  "-400000000 -400000000\n" + "400000000 -400000000",
		  string("") + "1280000000000000000");
}

TEST(abc250_problemF, case3) {
	check(string("") + "6\n" + "-816 222\n" + "-801 -757\n" + "-165 -411\n" + "733 131\n" +
			  "835 711\n" + "-374 979",
		  string("") + "157889");
}
