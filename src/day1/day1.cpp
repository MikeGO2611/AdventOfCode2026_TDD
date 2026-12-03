#include "./day1.hpp"
#include <array>
#include <fstream>
#include <limits>
#include <stdexcept>
#include <string>
#include <unordered_map>
#include <utility>
#include <vector>

std::unordered_map<std::string, int>
Day1::getNumberCount(const std::vector<std::string> &numbers) {
	std::unordered_map<std::string, int> numberMap{};

	for (const auto &num : numbers) {
		if (numberMap.contains(num)) {
			numberMap.at(num) = numberMap.at(num) + 1;
		} else {
			numberMap.emplace(num, 1);
		}
	}

	return numberMap;
}

std::array<std::string, 3>
Day1::getThreeMostOften(const std::vector<std::string> &inputVector) {
	std::unordered_map<std::string, int> numberMap{
		Day1::getNumberCount(inputVector)};

	if (numberMap.size() < 3) {
		throw std::invalid_argument(
			"Necesita al menos 3 números distintos");
	}

	std::array<std::pair<std::string, int>, 3> mostCount{};

	for (const auto &[num, count] : numberMap) {
		if (count > mostCount[0].second) {
			mostCount[2] = mostCount[1];
			mostCount[1] = mostCount[0];
			mostCount[0] = std::pair<std::string, int>{num, count};
		} else if (count > mostCount[1].second) {
			mostCount[2] = mostCount[1];
			mostCount[1] = std::pair<std::string, int>{num, count};
		} else if (count > mostCount[2].second) {
			mostCount[2] = std::pair<std::string, int>{num, count};
		}
	}

	std::array<std::string, 3> oftenNumbers{mostCount.at(0).first,
						mostCount.at(1).first,
						mostCount.at(2).first};

	return oftenNumbers;
}

std::array<std::string, 3>
Day1::getThreeLeastOften(const std::vector<std::string> &inputVector) {
	std::unordered_map<std::string, int> numberMap{
		Day1::getNumberCount(inputVector)};

	if (numberMap.size() < 3) {
		throw std::invalid_argument(
			"Necesita al menos 3 números distintos");
	}

	std::array<std::pair<std::string, int>, 3> lessCount{
		std::pair<std::string, int>{"a",
					    std::numeric_limits<int>::max()},
		std::pair<std::string, int>{"a",
					    std::numeric_limits<int>::max()},
		std::pair<std::string, int>{"a",
					    std::numeric_limits<int>::max()},
	};

	for (const auto &[num, count] : numberMap) {
		if (count < lessCount[0].second) {
			lessCount[2] = lessCount[1];
			lessCount[1] = lessCount[0];
			lessCount[0] = std::pair<std::string, int>{num, count};
		} else if (count < lessCount[1].second) {
			lessCount[2] = lessCount[1];
			lessCount[1] = std::pair<std::string, int>{num, count};
		} else if (count < lessCount[2].second) {
			lessCount[2] = std::pair<std::string, int>{num, count};
		}
	}

	std::array<std::string, 3> leastOftenNumbers{lessCount.at(0).first,
						     lessCount.at(1).first,
						     lessCount.at(2).first};

	return leastOftenNumbers;
}

std::vector<std::string> Day1::fileReader(const std::string &path) {
	std::ifstream file{path};

	if (!file.is_open()) {
		throw std::runtime_error("File not found in: " + path);
	}

	std::string line;

	std::vector<std::string> wordList{};

	while (std::getline(file, line)) {
		wordList.push_back(line);
	}

	file.close();

	return wordList;
}
