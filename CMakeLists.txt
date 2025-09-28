cmake_minimum_required(VERSION 3.31)
project(Task_2)
set(CMAKE_CXX_STANDARD 20)
include_directories("include")
file (GLOB SRC "src/*.cpp" "src/*.cxx")
add_executable(Task_2 main.cpp
        include/Includes.hpp
        include/Record.hpp
        src/Record.cpp
        include/Choice_offers.hpp
        src/Choice_offers.cpp
        src/Create_file.cpp
        include/Create_file.hpp
        src/Add_to_file.cpp
        include/Add_to_file.hpp
        include/All_file_include.hpp
)