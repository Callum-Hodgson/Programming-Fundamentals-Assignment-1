#ifndef GAMECOLLECTIONTRACKER_LOADER_H
#define GAMECOLLECTIONTRACKER_LOADER_H

// Include Required Header Files //
#include "structs.h"

// Include standard libraries //
#include <string>
#include <vector>

namespace Database
{
    void create(const std::string& fileName);

    std::vector<structs::Game> load (const std::string& fileName);
}
#endif //GAMECOLLECTIONTRACKER_LOADER_H