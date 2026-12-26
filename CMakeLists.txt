cmake_minimum_required(VERSION 3.21)
project(box LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(Qt6 REQUIRED COMPONENTS Widgets)
add_executable(box main.cpp)
target_link_libraries(box PRIVATE Qt6::Widgets)

