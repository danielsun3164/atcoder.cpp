#include <bits/stdc++.h>
#include <command.h>
#include <gtest/gtest.h>
using namespace std;

static_block {
	COMMAND = "problemE";
	EXTERNAL = "abc250/E";
}

TEST(abc250_problemE, case1) {
	check(string("") + "5\n" + "1 2 3 4 5\n" + "1 2 2 4 3\n" + "7\n" + "1 1\n" + "2 2\n" + "2 3\n" +
			  "3 3\n" + "4 4\n" + "4 5\n" + "5 5",
		  string("") + "Yes\n" + "Yes\n" + "Yes\n" + "No\n" + "No\n" + "Yes\n" + "No");
}
