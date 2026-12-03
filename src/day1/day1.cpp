#include "./day1.hpp"
#include <array>
#include <filesystem>
#include <fstream>
#include <iostream>
#include <stdexcept>
#include <string>
#include <string_view>
#include <unordered_map>
#include <utility>
#include <vector>

std::array<std::string, 3>
Day1::getThreeMostOften(std::vector<std::string> inputVector) {
	std::unordered_map<std::string, int> numberMap{};

	for (auto it = inputVector.begin(); it != inputVector.end(); ++it) {
		std::basic_string<char> num = *it;
		if (numberMap.contains(num)) {
			numberMap.at(num) = numberMap.at(num) + 1;
		} else {
			numberMap.emplace(num, 1);
		}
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

std::vector<std::string> Day1::fileReader(const std::string& path){
	std::ifstream file {path};

	if(!file.is_open()){
		throw std::runtime_error("File not found in: " + path);
	}
	
	std::string line;

	std::vector<std::string> wordList {};

	while(std::getline(file, line)){
		wordList.push_back(line);
	}

	file.close();

	return wordList;
}