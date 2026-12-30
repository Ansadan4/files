cmake_minimum_required(VERSION 3.16)

project(exam3 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_executable(exam3 main.cpp maze.cpp)


if(MSVC)
    target_compile_options(exam3 PRIVATE /W4)
else()
    target_compile_options(exam3 PRIVATE -Wall -Wextra -Wpedantic)
endif()