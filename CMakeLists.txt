cmake_minimum_required(VERSION 3.10.0)
project(Data-Structures-and-Algorithms VERSION 0.1.0 LANGUAGES C CXX)

add_executable(Data-Structures-and-Algorithms main.cpp test.hpp test.cpp timing.hpp array.hpp stack.hpp 
FastStack.hpp)

include(CTest)
enable_testing()

