// Include Header File //
#include "Database.h"

// Include Required Header Files //
#include "structs.h"

// Include standard libraries //
#include <string>
#include <vector>
#include <fstream>
#include <iostream>
#include <sstream>

namespace Database
{
    void create(const std::string& fileName)
    {
        // Attempt to read the file
        std::ifstream fileExistence(fileName);

        // Create if does not exist
        if (!fileExistence)
        {
            std::ofstream fileCreate(fileName);
        }
    }

    std::vector<structs::Game> load(const std::string& fileName)
    {
        // Load file
        std::ifstream file(fileName);

        // Define variables
        std::string line;
        std::vector<structs::Game> collection;
        std::vector<std::string> lineVector;

        // Loop through rows in file
        while (std::getline(file, line))
        {
            std::stringstream stream(line);
            std::string field;

            lineVector = {};

            // Loop through chars, and split into fields
            while (std::getline(stream, field, '\t'))
            {
                lineVector.push_back(field);
            }

            // Create struct
            structs::Game game;
            game.id = std::stoi(lineVector[0]);
            game.name = lineVector[1];
            game.description = lineVector[2];

            collection.push_back(game);
        }

        return collection;
    }
}

