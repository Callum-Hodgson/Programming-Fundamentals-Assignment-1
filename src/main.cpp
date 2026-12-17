// Include Standard Libraries //
#include <iostream>
#include <algorithm>
#include <limits>

// Include project header files //
#include "Menu.h"
#include "Database.h"

int main(int argc, char* argv[])
{
    // Output the Welcome Message
    Menu::welcomeMenu();

    // Validate necessary csv files exist
    Database::create();

    // Define Variable
    std::vector<structs::Game> gameCollection;
    int selection;

    while (true)
    {
        Menu::mainMenu(gameCollection, selection);

        // Load the current games
        Database::load(gameCollection);

        switch (selection)
        {
        case 1:
            {
                for (const structs::Game& Game : gameCollection)
                {
                    std::cout << Game.id << ". ";
                    std::cout << Game.name << " | ";
                    std::cout << Game.description << std::endl;
                }

                break;
            }
        case 2:
            {
                std::cout << "\nPlease input the following data about the game: " << std::endl;

                structs::Game game;
                if (gameCollection.empty()) { game.id = 1; }
                else { game.id = gameCollection.back().id + 1; }

                std::cout << "Name: ";
                std::cin.ignore(10000, '\n');
                getline(std::cin, game.name);
                std::cout << "Description: ";
                getline(std::cin, game.description);

                gameCollection.push_back(game);
                Database::save(gameCollection);

                std::cout << game.name << " has been added to your collection." << std::endl;

                break;
            }
        case 3:
            {
                for (const structs::Game& Game : gameCollection)
                {
                    std::cout << Game.id << ". ";
                    std::cout << Game.name << " | ";
                    std::cout << Game.description << std::endl;
                }

                int selection;
                std::cout << "\nPlease enter the ID of the game to remove:";
                std::cin >> selection;

                auto isSelected = [selection](const structs::Game& Game) {return Game.id == selection; };
                auto it = std::find_if(gameCollection.begin(), gameCollection.end(), isSelected);

                if (it == gameCollection.end())
                {
                    std::cout << "\nInvalid Game ID." << std::endl;
                    break;
                }

                gameCollection.erase(it);
                Database::save(gameCollection);

                std::cout << "The game has been deleted from your collection." << std::endl;
                break;
            }
        case 4:
            {
                for (const structs::Game& Game : gameCollection)
                {
                    std::cout << Game.id << ". ";
                    std::cout << Game.name << " | ";
                    std::cout << Game.description << std::endl;
                }

                int selection;
                std::cout << "\nPlease enter the ID of the game to edit:";
                std::cin >> selection;

                auto isSelected = [selection](const structs::Game& Game) {return Game.id == selection; };
                auto it = std::find_if(gameCollection.begin(), gameCollection.end(), isSelected);

                if (it == gameCollection.end())
                {
                    std::cout << "\nInvalid Game ID." << std::endl;
                    break;
                }

                std::cout << "1. Name: " << it->name << std::endl;
                std::cout << "2. Description: " << it->description << std::endl;

                selection = -1;
                std::cout << "\nPlease enter the ID element to edit:";
                std::cin >> selection;

                switch (selection)
                {
                case 1:
                    {
                        std::cout << "\nNew Name:";
                        std::cin.ignore(10000, '\n');
                        getline(std::cin, it->name);
                        break;
                    }
                case 2:
                    {
                        std::cout << "\nNew Description:";
                        std::cin.ignore(10000, '\n');
                        getline(std::cin, it->description);
                        break;
                    }
                default:
                    {
                        std::cout << "\nInvalid selection." << std::endl;
                        break;
                    }
                }

                Database::save(gameCollection);
                std::cout << "The game has been updated." << std::endl;
                break;
            }
        case 5:
            {
                std::cout << "1. Name"<< std::endl;
                std::cout << "2. Description" << std::endl;

                selection = -1;
                std::cout << "\nPlease enter the ID element to search: ";
                std::cin >> selection;

                if (selection < 1 || selection > 2)
                {
                    std::cout << "Invalid selection." << std::endl;
                    break;
                }

                std::string search;
                std::cout << "Please enter what you would like to search by: ";
                std::cin.ignore(10000, '\n');
                getline(std::cin, search);

                for ( char& c : search) { c = std::tolower(c); }

                bool found = false;
                for (const structs::Game& Game : gameCollection)
                {
                    std::string element;
                    switch (selection)
                    {
                    case 1: {element = Game.name; break;}
                    case 2: {element = Game.description; break;}
                    }

                    for ( char& c : element) { c = std::tolower(c); }

                    if (element.find(search) != std::string::npos)
                    {
                        std::cout << Game.id << ". ";
                        std::cout << Game.name << " | ";
                        std::cout << Game.description << std::endl;
                        found = true;
                    }
                }

                if (!found)
                {
                    std::cout << "\nInvalid selection." << std::endl;
                    break;
                }

                break;
            }
        case 0:
            {
                std::cout << "Thank you for using the PixelForge Game Collection Tracker!" << std::endl;
                exit(EXIT_SUCCESS);
            }
        default:
            {
                std::cout << "Please enter a valid selection." << std::endl;
                break;
            }
        }

        std::cout << "\nPress enter to continue.";
        if (std::cin.rdbuf()->in_avail() > 0)
        {
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        }
        std::cin.get();
    }
}
