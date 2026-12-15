#pragma once

#include <string>
#include <vector>
#include <fstream>
#include "Entity.hpp"

struct Spawn{
    Entity* entity;

    float time;
};

// It is a singleton
// Use something like : LevelLoader::getInstance();
class Spawner{
private :

    std::vector<Spawn*> Entity_Pooling;

    float current_time;

    int kill_this_round = 0;

    int enemies_this_round = 0;

public :

    void update_spawner(float);

    void enemie_died();

    void set_new_pool(std::vector<Spawn*>);
};

// It is a singleton
// Use something like : LevelLoader::getInstance();
class LevelLoader{
private:
    LevelLoader() {}

    int current_level;

    std::vector<Spawn*> parser(std::string path);

    std::vector<std::string> levels_path = {
        "Level1.txt",
        "Level2.txt",
        "Boss.txt"
    };

public:
    static LevelLoader& getInstance() {
        static LevelLoader obj;
        return obj;
    }

    Spawner spawner;

    void next_level();

    void first_level();
};