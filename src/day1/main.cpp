#include "day1.hpp"
#include <array>
#include <iostream>
#include <string>
#include <vector>

int main(){
	std::vector<std::string> lineCollection {Day1::fileReader("./src/day1/day1Input.txt")};

	std::array<std::string, 3> mostCommonID {Day1::getThreeMostOften(lineCollection)};

	int finalMultiplication {1};

	for(std::string idString : mostCommonID){
		finalMultiplication *= std::stoi(idString);	
	}
	
	std::cout << "The final value is: " << finalMultiplication << "\n";
}