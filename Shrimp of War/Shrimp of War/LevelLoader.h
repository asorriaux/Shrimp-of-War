#pragma once

#include <vector>
#include <fstream>
#include "Entity.hpp"

struct Spawn{
    Entity entity;

    float time;
};

// It is a singleton
// Use something like : LevelLoader::getInstance();
class Spawner{
private :

    std::vector<Spawn> Entity_Pooling;

    float current_time;

public :

    void update_spawner();

    void set_new_pool(std::vector<Spawn>);
};

// It is a singleton
// Use something like : LevelLoader::getInstance();
class LevelLoader{
private:
    LevelLoader() {}

    int current_level();

    std::vector<Spawn> parser(std::ifstream file);

public:
    static LevelLoader& getInstance();

    Spawner spawner;

    void next_level();
};