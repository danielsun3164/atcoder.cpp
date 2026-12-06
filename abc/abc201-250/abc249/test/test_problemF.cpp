#include <bits/stdc++.h>
#include <command.h>
#include <gtest/gtest.h>
using namespace std;

static_block {
	COMMAND = "problemF";
	EXTERNAL = "abc249/F";
}

TEST(abc249_problemF, case1) {
	check(string("") + "5 1\n" + "2 4\n" + "2 -3\n" + "1 2\n" + "2 1\n" + "2 -3", string("") + "3");
}

TEST(abc249_problemF, case2) {
	check(string("") + "1 0\n" + "2 -1000000000", string("") + "-1000000000");
}

TEST(abc249_problemF, case3) {
	check(string("") + "10 3\n" + "2 3\n" + "2 -1\n" + "1 4\n" + "2 -1\n" + "2 5\n" + "2 -9\n" +
			  "2 2\n" + "1 -6\n" + "2 5\n" + "2 -3",
		  string("") + "15");
}
