# Game Collection Tracker Prototype
###### For PixelForge Interactive
***

This repository tracks the development of the prototype implementation of PixelForge Interactive's Game Collection Tracker. In line with the requirements set out in the corresponding report document, following those set out in the Assignment Brief (DN4MD0009).

###
## Structure
***
This repository is split into distinct directories, each holding a specific purpose in relation to the project. 

| Directory | Description |
| --------- | ----------- |
| root | This directory holds the `.gitignore` file, `Read Me` and the `CMake` definition. It will also be where the GameCollectionTracker.exe is created.|
| ./src    | This directory holds all source code files for the project, including all `.h` and `.cpp` files created for the project.|
| ./db | This directory holds all csv database files used by the project.            |

###
## Usage Instructions
***
In order to use this prototype, the project must be built and compiled on the desired computer. This project can be compiled with any compiler able to compile C++17 or CMake of a minimum version of 3.20. 
Instructions for CMake and G++ can be found below, all terminal commands should be run from the root directory.

### CMake
```CMake
cmake -b build
cmake --build build
```
### G++
```g++
g++ -std=c++17 src/main.cpp src/Menu.cpp src/Database.cpp -o GameCollectionTracker.exe
```
###
In order to execute the compiled `.exe` file the following command needs to be run from the root directory:
```shell
.\GameCollectionTracker.exe  #Windows
./GameCollectionTracker      #Linux/MacOS
```
