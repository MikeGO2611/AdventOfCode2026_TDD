#pragma once

#include <string>
#include <unordered_map>
#include <vector>

class Day1{
	private:
		static std::unordered_map<std::string, int> getNumberCount(const std::vector<std::string>& numbers);
	public:
		static std::array<std::string, 3> getThreeMostOften(const std::vector<std::string>& inputVector);
		static std::array<std::string, 3> getThreeLeastOften(const std::vector<std::string>& inputVector);
		static std::vector<std::string> fileReader(const std::string& path);
};