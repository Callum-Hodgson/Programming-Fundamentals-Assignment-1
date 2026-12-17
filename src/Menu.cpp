// Include Header File //
#include "Menu.h"

// Include Required Header Files //
#include "Database.h"

// Include standard libraries //
#include <iostream>
#include <vector>

namespace Menu
{
    void welcomeMenu()
    {
        std::cout << "Welcome to the PixelForge Game Collection Tracker!" << std::endl;
        std::cout << "Please use the following menus to manage your collection." << std::endl;
    }

    void mainMenu(std::vector<structs::Game>& gameCollection, int& selection)
    {
        std::cout << std::endl;
        std::cout << "Please select one of the following options:" << std::endl;
        std::cout << "1. View whole collection." << std::endl;
        std::cout << "2. Add a game to the collection." << std::endl;
        std::cout << "3. Remove a game from the collection." << std::endl;
        std::cout << "4. Edit a game from the collection." << std::endl;
        std::cout << "5. Search for a game in the collection." << std::endl;
        std::cout << "0. Exit." << std::endl;

        std::cout << "Selection:";
        std::cin >> selection;

        // Detect invalid type
        if (std::cin.fail())
        {
            // Clear stream & send invalid selection
            std::cin.clear();
            selection = -1;
        }
    }
}
