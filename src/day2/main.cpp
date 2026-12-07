#include "./day2.hpp"
#include <exception>
#include <iostream>

int main(){
	try {
	Day2 day2{"./src/day2/day2Input.txt"};
	std::cout << "The total distance is: " << day2.calculateTotalDistanceFromFile() << "\n";
	std::cout << "The total longest distance is: " << day2.calculateLongestTotalDistanceFromFile() << "\n";
	} catch (std::exception e) {
		std::cerr << e.what() << "\n";
	}
}