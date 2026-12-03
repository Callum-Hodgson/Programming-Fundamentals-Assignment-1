cmake_minimum_required(VERSION 3.20)
project(GameCollectionTracker)

set(CMAKE_CXX_STANDARD 17)

add_executable(GameCollectionTracker
        main.cpp
        Menu.cpp Menu.h
        Database.cpp
        Database.h
        structs.h
)