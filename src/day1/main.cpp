#include "day1.hpp"
#include <array>
#include <iostream>
#include <string>
#include <vector>

int main(){
	std::vector<std::string> lineCollection {Day1::fileReader("./src/day1/day1Input.txt")};

	std::array<std::string, 3> mostCommonID {Day1::getThreeMostOften(lineCollection)};

	std::array<std::string, 3> leastCommonID {Day1::getThreeLeastOften(lineCollection)};

	int finalMostMultiplication {1};

	int finalLeastMultiplication {1};

	for(std::string idString : mostCommonID){
		finalMostMultiplication *= std::stoi(idString);	
	}

	for(std::string idString : leastCommonID){
		finalLeastMultiplication *= std::stoi(idString);	
	}
	
	std::cout << "The final common value is: " << finalMostMultiplication << "\n";
	std::cout << "The final least common value is: " << finalLeastMultiplication << "\n";
}