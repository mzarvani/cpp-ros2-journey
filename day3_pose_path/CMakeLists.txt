cmake_minimum_required(VERSION 3.16)
project(day3_pose_path CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(pose_demo main.cpp)
target_compile_options(pose_demo PRIVATE -Wall -Wextra)