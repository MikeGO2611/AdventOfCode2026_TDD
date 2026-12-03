#pragma once

#include <string>
#include <vector>

class Day1{
	public:
		static std::array<std::string, 3> getThreeMostOften(std::vector<std::string>);
		static std::vector<std::string> fileReader(const std::string& path);
};