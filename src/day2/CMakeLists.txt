add_library(day2_lib)

target_sources(day2_lib
	PRIVATE
		day2.cpp
	PUBLIC
		FILE_SET HEADERS
		BASE_DIRS ./
		FILES
			day2.hpp
)

add_executable(day2)

target_sources(day2
	PRIVATE
		day2.cpp
		day2.hpp
		main.cpp
)