add_library(day1_lib)

target_sources(day1_lib
	PRIVATE
		day1.cpp
	PUBLIC
		FILE_SET HEADERS
		BASE_DIRS ./
		FILES
			day1.hpp
)

add_executable(day1)

target_sources(day1
	PRIVATE
		day1.cpp
		day1.hpp
		main.cpp
)