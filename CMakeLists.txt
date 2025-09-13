cmake_minimum_required(VERSION 3.10.0)
project(PracticeLab1 VERSION 0.1.0 LANGUAGES C CXX)

set(CMAKE_RUNTIME_OUTPUT_DIRECTORY "./build")
set(CMAKE_LIBRARY_OUTPUT_DIRECTORY "./build")

add_executable(PracticeLab1Rect rect.cpp)
add_executable(PracticeLab1Round round.cpp)
add_executable(PracticeLab1Backwards backwards.cpp)
