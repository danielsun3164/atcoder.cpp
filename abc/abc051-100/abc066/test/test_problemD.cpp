#include <bits/stdc++.h>
#include <command.h>
#include <gtest/gtest.h>

using namespace std;

static_block {
	COMMAND = "problemD";
	EXTERNAL = "ARC077/D";
}

TEST(abc066_problemD, case1) {
	check(string("") +
			  "3\n"
			  "1 2 1 3",
		  string("") + "3\n" + "5\n" + "4\n" + "1");
}

TEST(abc066_problemD, case2) {
	check(string("") + "1\n" + "1 1", string("") + "1\n" + "1");
}

TEST(abc066_problemD, case3) {
	check(string("") + "32\n" +
			  "29 19 7 10 26 32 27 4 11 20 2 8 16 23 5 14 6 12 17 22 18 30 28 24 15 1 25 3 13 21 "
			  "19 31 9",
		  string("") + "32\n" + "525\n" + "5453\n" + "40919\n" + "237336\n" + "1107568\n" +
			  "4272048\n" + "13884156\n" + "38567100\n" + "92561040\n" + "193536720\n" +
			  "354817320\n" + "573166440\n" + "818809200\n" + "37158313\n" + "166803103\n" +
			  "166803103\n" + "37158313\n" + "818809200\n" + "573166440\n" + "354817320\n" +
			  "193536720\n" + "92561040\n" + "38567100\n" + "13884156\n" + "4272048\n" +
			  "1107568\n" + "237336\n" + "40920\n" + "5456\n" + "528\n" + "33\n" + "1");
}
