#include "./day2.hpp"
#include <algorithm>
#include <array>
#include <filesystem>
#include <ios>
#include <iostream>
#include <iterator>
#include <map>
#include <optional>
#include <stdexcept>
#include <string>
#include <system_error>
#include <vector>

Day2::Day2(std::string path) {
	Day2::m_file.open(path);

	if (!m_file.is_open()) {
		throw std::filesystem::filesystem_error{
			path, std::make_error_code(
				      std::errc::no_such_file_or_directory)};
	}
}

Day2::Day2(std::string path, char currentWaypoint) : Day2{path} {
	m_currentWaypoint = currentWaypoint;
}

void Day2::resetState(){
	m_currentWaypoint = 'r';
	m_distanceTravelled = 0;
	m_file.clear();
	m_file.seekg(0);
	
}

std::string Day2::getSequenceFromFile() {

	std::string line;
	std::getline(m_file, line);
	return line;
}


std::string Day2::sortSequenceForLongest(std::string sequence){
	std::vector<char> charValue {'r', 'v','b','g','y','o'};
	std::ranges::sort(sequence, [&charValue](char a, char b) {
		int aValue = std::distance(charValue.begin(), std::ranges::find(charValue, a));
		int bValue = std::distance(charValue.begin(), std::ranges::find(charValue, b));
		return aValue < bValue;
	});

	return sequence;
}

int Day2::calculateWaypointDistance(char waypoint) {
	int originDistance = static_cast<int>(std::distance(
		waypointSequence.begin(),
		std::ranges::find(waypointSequence, m_currentWaypoint)));
	int distance{0};

	while (true) {
		if (m_currentWaypoint == waypoint && distance > 0) {
			break;
		} else {
			distance++;
			m_currentWaypoint = waypointSequence.at(
				(originDistance + distance) %
				waypointSequence.size());
		}
	}
	m_distanceTravelled += distance;
	m_currentWaypoint = waypoint;
	return distance;
}


int Day2::calculateTotalDistance(const std::string& sequence){
	for(char nextWaypoint : sequence){
		calculateWaypointDistance(nextWaypoint);
	}

	return m_distanceTravelled;
}


int Day2::calculateLongestTotalDistance(const std::string& sequence){
	std::string orderedSequence = sortSequenceForLongest(sequence);

	for(char nextWaypoint : orderedSequence){
		calculateWaypointDistance(nextWaypoint);
	}

	return m_distanceTravelled;
}

int Day2::calculateTotalDistanceFromFile(){
	this->resetState();
	return calculateTotalDistance(getSequenceFromFile());
}

int Day2::calculateLongestTotalDistanceFromFile(){
	this->resetState();
	return calculateLongestTotalDistance(getSequenceFromFile());
}