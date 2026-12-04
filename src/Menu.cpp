// Include Header File //
#include "Menu.h"

// Include Required Header Files //
#include "Database.h"

// Include standard libraries //
#include <iostream>

namespace Menu
{
    void welcomeMenu()
    {
        using namespace std;
        cout << "Welcome to the PixelForge Game Collection Tracker!" << endl;
        cout << "Please use the following menus to manage your collection." << endl;
    }

    void mainMenu(std::vector<structs::Game>& gameCollection)
    {
        using namespace std;
        cout << endl;
        cout << "Please select one of the following options:" << endl;
        cout << "1. View whole collection." << endl;
        cout << "0. Exit." << endl;

        int selection;
        cout << "Selection:";
        cin >> selection;

        switch (selection)
        {
        case 1:
            {
                // Output the current games
               Database::load(gameCollection);

                for (const structs::Game& Game : gameCollection)
                {
                    std::cout << Game.id << ". ";
                    std::cout << Game.name << " | ";
                    std::cout << Game.description << "." << std::endl;
                }


                break;
            }
        case 0:
            {
                std::cout << "Thank you for using the PixelForge Game Collection Tracker!" << std::endl;
                break;
            }
        default:
            {
                cout << "Please enter a valid selection." << endl;
                Menu::mainMenu(gameCollection);
                break;
            }
        }
    }
}
