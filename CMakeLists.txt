cmake_minimum_required(VERSION 4.5.1)

project(AdventOfCode)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED True)

set(CMAKE_CXX_FLAGS_DEBUG "${CMAKE_CXX_FLAGS_DEBUG} -ggdb -Wall -Werror")

set(CMAKE_EXPORT_COMPILE_COMMANDS True)

add_subdirectory(src/day1)
add_subdirectory(src/day2)

add_subdirectory(tests)