cmake_minimum_required(VERSION 3.10.0)
project(Shrimp-of-War VERSION 0.1.0 LANGUAGES C CXX)

find_package(SDL3 REQUIRED)

add_executable(Shrimp-of-War "Shrimp of War/Shrimp of War/Shrimp of War.cpp")

target_link_libraries(Shrimp-of-War SDL3::SDL3)