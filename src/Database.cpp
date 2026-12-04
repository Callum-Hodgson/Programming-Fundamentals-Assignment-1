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
    const static std::string collectionDB = "db/gameCollection.csv";

    void create()
    {
        // Attempt to read the file
        std::ifstream fileExistence(collectionDB);

        // Create if does not exist
        if (!fileExistence)
        {
            std::ofstream fileCreate(collectionDB);
        }
    }

    void load(std::vector<structs::Game>& gameCollection)
    {
        gameCollection.clear();

        // Load file
        std::ifstream file(collectionDB);

        // Define variables
        std::string line;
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

            gameCollection.push_back(game);
        }
    }

    void save(std::vector<structs::Game>& gameCollection)
    {
        std::ofstream file(collectionDB);

        for (int g = 0; g < gameCollection.size(); g++)
        {
            std::string gameString = std::to_string(gameCollection.at(g).id) + "\t" +
                gameCollection[g].name + "\t" +
                gameCollection[g].description + "\n";

            file << gameString;
        }
    }
}

