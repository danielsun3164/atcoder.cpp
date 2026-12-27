#include <bits/stdc++.h>
#include <command.h>
#include <gtest/gtest.h>
using namespace std;

static_block {
	COMMAND = "problemEx";
	EXTERNAL = "abc250/Ex";
}

TEST(abc250_problemEx, case1) {
	check(string("") + "6 6 3\n" + "1 4 1\n" + "4 6 4\n" + "2 5 2\n" + "3 5 3\n" + "5 6 5\n" +
			  "1 2 15\n" + "3\n" + "2 3 4\n" + "2 3 5\n" + "1 3 12",
		  string("") + "No\n" + "Yes\n" + "Yes");
}
