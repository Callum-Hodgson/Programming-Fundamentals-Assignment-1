cmake_minimum_required(VERSION 3.20)
project(GameCollectionTracker)

set(CMAKE_CXX_STANDARD 17)

add_executable(GameCollectionTracker
        src/main.cpp
        src/Menu.cpp
        src/Menu.h
        src/Database.cpp
        src/Database.h
        src/structs.h
)

set_target_properties(GameCollectionTracker PROPERTIES
        RUNTIME_OUTPUT_DIRECTORY ${CMAKE_SOURCE_DIR})