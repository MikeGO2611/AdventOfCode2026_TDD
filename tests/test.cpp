#include <array>
#include <catch2/catch_test_macros.hpp>
#include <day1.hpp>
#include <string>
#include <vector>

TEST_CASE("Three Most Often", "[day1]"){
	std::vector<std::string> v {"8","8","8","8","8", "7","7","7","7", "6","6","6", "4", "3", "4", "1"};

	REQUIRE(Day1::getThreeMostOften(v) == std::array<std::string, 3> {"8", "7", "6"});
}

TEST_CASE("Read from File", "[day1]"){

	REQUIRE(Day1::fileReader("./tests/day1TestInput.txt") == std::vector<std::string> {"1", "3", "5", "6", "8"});
}