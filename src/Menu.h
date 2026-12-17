#ifndef GAMECOLLECTIONTRACKER_MENU_H
#define GAMECOLLECTIONTRACKER_MENU_H
// Include standard libraries //
#include <vector>

// Include Required Header Files //
#include "structs.h"

namespace Menu
{
    void welcomeMenu();
    void mainMenu(std::vector<structs::Game>& gameCollection, int& selection);
}

#endif //GAMECOLLECTIONTRACKER_MENU_H