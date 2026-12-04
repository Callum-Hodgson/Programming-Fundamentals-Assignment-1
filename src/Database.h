#ifndef GAMECOLLECTIONTRACKER_LOADER_H
#define GAMECOLLECTIONTRACKER_LOADER_H

// Include Required Header Files //
#include "structs.h"

// Include standard libraries //
#include <string>
#include <vector>

namespace Database
{
    void create();
    void load (std::vector<structs::Game>& gameCollection);
    void save (std::vector<structs::Game>& gameCollection);
}
#endif //GAMECOLLECTIONTRACKER_LOADER_H