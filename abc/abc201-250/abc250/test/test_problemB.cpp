#include <bits/stdc++.h>
#include <command.h>
#include <gtest/gtest.h>
using namespace std;

static_block {
	COMMAND = "problemB";
	EXTERNAL = "abc250/B";
}

TEST(abc250_problemB, case1) {
	check(string("") + "4 3 2", string("") + "..##..##\n" + "..##..##\n" + "..##..##\n" +
									"##..##..\n" + "##..##..\n" + "##..##..\n" + "..##..##\n" +
									"..##..##\n" + "..##..##\n" + "##..##..\n" + "##..##..\n" +
									"##..##..");
}

TEST(abc250_problemB, case2) {
	check(string("") + "5 1 5", string("") + ".....#####.....#####.....\n" +
									"#####.....#####.....#####\n" + ".....#####.....#####.....\n" +
									"#####.....#####.....#####\n" + ".....#####.....#####.....");
}

TEST(abc250_problemB, case3) {
	check(string("") + "4 4 1", string("") + ".#.#\n" + ".#.#\n" + ".#.#\n" + ".#.#\n" + "#.#.\n" +
									"#.#.\n" + "#.#.\n" + "#.#.\n" + ".#.#\n" + ".#.#\n" +
									".#.#\n" + ".#.#\n" + "#.#.\n" + "#.#.\n" + "#.#.\n" + "#.#.");
}

TEST(abc250_problemB, case4) {
	check(string("") + "1 4 4", string("") + "....\n" + "....\n" + "....\n" + "....");
}
