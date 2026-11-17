cmake_minimum_required(VERSION 3.16)

project(TERMINAL-QUEST LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(terminal-quest 
        src/main.cpp 
        src/Dungeon.cpp
        src/Player.cpp)

target_include_directories(terminal-quest PRIVATE include)