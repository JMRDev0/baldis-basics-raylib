cmake_minimum_required(VERSION 3.20)
project(baldis_basics_raylib CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

find_package(raylib REQUIRED)

add_executable(baldi src/main.cpp src/player.cpp src/school.cpp)
target_link_libraries(baldi PRIVATE raylib)
