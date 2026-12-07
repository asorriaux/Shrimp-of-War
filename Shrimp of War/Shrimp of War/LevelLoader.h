#pragma once

#include <vector>

// It is a singleton
// Use something like : LevelLoader::getInstance();
class LevelLoader{
private:
    LevelLoader() {}

    int current_level();

    //std::vector<Entity> Entity_Pooling;





public:
    static LevelLoader& getInstance();

    void next_level();
};