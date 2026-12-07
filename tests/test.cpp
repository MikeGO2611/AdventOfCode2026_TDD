#include <algorithm>
#include <array>
#include <catch2/catch_test_macros.hpp>
#include <day1.hpp>
#include <day2.hpp>
#include <filesystem>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

TEST_CASE("Three Most Often", "[day1]"){
	std::vector<std::string> v {"8","8","8","8","8", "7","7","7","7", "6","6","6", "4", "3", "4", "1"};

	REQUIRE(Day1::getThreeMostOften(v) == std::array<std::string, 3> {"8", "7", "6"});
}


TEST_CASE("Three Most Often With Too Few Arguments", "[day1]"){
	std::vector<std::string> v {"2", "1"};

	REQUIRE_THROWS_AS(Day1::getThreeMostOften(v), std::invalid_argument);
}

TEST_CASE("Three Least Often", "[day1]"){
	std::vector<std::string> v {"8","8","8","8","8", "7","7","7","7", "6","6","6", "4", "3", "4", "1"};

	std::array<std::string, 3> leastOften {Day1::getThreeLeastOften(v)};

	REQUIRE(
		std::count(leastOften.begin(), leastOften.end(), "1") > 0
	);

	REQUIRE(
		std::count(leastOften.begin(), leastOften.end(), "3") > 0
	);

	REQUIRE(
		std::count(leastOften.begin(), leastOften.end(), "4") > 0
	);
}

TEST_CASE("Read from File", "[day1]"){

	REQUIRE(Day1::fileReader("./tests/day1TestInput.txt") == std::vector<std::string> {"1", "3", "5", "6", "8"});
}

TEST_CASE("Read char from file", "[day2]"){
	Day2 day2 {"./tests/day2TestInput.txt"};
	REQUIRE(day2.getSequenceFromFile() == "vrvbvg");
}

TEST_CASE("Individual waypoints", "[day2]"){
	Day2 day2 {"./tests/day2TestInput.txt"};
	REQUIRE(day2.calculateWaypointDistance('y') == 2);
	REQUIRE(day2.calculateWaypointDistance('g') == 1);
	REQUIRE(day2.calculateWaypointDistance('o') == 4);
	REQUIRE(day2.calculateWaypointDistance('r') == 5);
}

TEST_CASE("Waypoint sequence 1", "[day2]"){
	Day2 day2 {"./tests/day2TestInput.txt"};
	REQUIRE(day2.calculateTotalDistance("roygbv") == 11);
}

TEST_CASE("Waypoint sequence 2", "[day2]"){
	Day2 day2 {"./tests/day2TestInput.txt"};
	REQUIRE(day2.calculateTotalDistance("vbgyor") == 30);
}

TEST_CASE("Waypoint sequence 3", "[day2]"){
	Day2 day2 {"./tests/day2TestInput.txt"};
	REQUIRE(day2.calculateTotalDistance("vvvvvv") == 35);
}

TEST_CASE("Sort sequence for Longest", "[day2]"){
	Day2 day2 {"./tests/day2TestInput.txt"};
	REQUIRE(day2.sortSequenceForLongest("vrvbvg") == "rvvvbg");
}

TEST_CASE("Sort sequence for Longest 1", "[day2]"){
	Day2 day2 {"./tests/day2TestInput.txt"};
	REQUIRE(day2.calculateLongestTotalDistance("groovyyoyo") == 55);
}

TEST_CASE("Sort sequence for Longest 2", "[day2]"){
	Day2 day2 {"./tests/day2TestInput.txt"};
	REQUIRE(day2.calculateLongestTotalDistance("roygbvroygbvroygbv") == 103);
}