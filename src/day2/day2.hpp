#include <array>
#include <cstddef>
#include <fstream>
#include <string>
#include <vector>
class Day2{
	private:
		constexpr static std::array<char, 6> waypointSequence {'r','o', 'y', 'g', 'b', 'v'};
		std::ifstream m_file;
		char m_currentWaypoint {'r'};
		int m_distanceTravelled {0};
		void resetState();
		
	public:
		Day2(std::string path);
		Day2(std::string path, char currentWaypoint);
		std::string getSequenceFromFile();
		std::string sortSequenceForLongest(std::string sequence);
		int calculateWaypointDistance(char waypoint);
		int calculateTotalDistance(const std::string& sequence);
		int calculateLongestTotalDistance(const std::string& sequence);
		int calculateTotalDistanceFromFile();
		int calculateLongestTotalDistanceFromFile();
};