// Include Standard Libraries //
#include <iostream>

// Include project header files //
#include "Menu.h"
#include "Database.h"

int main(int argc, char* argv[])
{
    // Output the Welcome Message
    Menu::welcomeMenu();

    // Validate necessary csv files exist
    Database::create();

    // Output the Main Menu
    std::vector<structs::Game> gameCollection;
    Menu::mainMenu(gameCollection);
}
