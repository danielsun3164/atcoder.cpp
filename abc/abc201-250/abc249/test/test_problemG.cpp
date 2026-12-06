#include <bits/stdc++.h>
#include <command.h>
#include <gtest/gtest.h>
using namespace std;

static_block {
	COMMAND = "problemG";
	EXTERNAL = "abc249/G";
}

TEST(abc249_problemG, case1) {
	check(string("") + "4 2\n" + "1 1\n" + "3 2\n" + "2 2\n" + "0 1", string("") + "3");
}

TEST(abc249_problemG, case2) {
	check(string("") + "1 2\n" + "3 4", string("") + "-1");
}

TEST(abc249_problemG, case3) {
	check(string("") + "10 326872757\n" + "487274679 568989827\n" + "267359104 968688210\n" +
			  "669234369 189421955\n" + "1044049637 253386228\n" + "202278801 233212012\n" +
			  "436646715 769734012\n" + "478066962 376960084\n" + "491389944 1033137442\n" +
			  "214977048 1051768288\n" + "803550682 1053605300",
		  string("") + "1064164329");
}
