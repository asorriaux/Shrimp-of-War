#include "LevelLoader.h"

#include "Global_Data.hpp"
#include <vector>
#include <algorithm>

void Spawner::update_spawner()
{
    current_time += 1;

    std::vector<Spawn> temp_entity = Entity_Pooling;

    for (Spawn spawn : temp_entity) 
    {
        if (spawn.time <= current_time)
        {
            Global_Data::getInstance().all_entity.push_back(spawn.entity);

            Entity_Pooling.erase(std::remove(Entity_Pooling.begin(), Entity_Pooling.end(), spawn), Entity_Pooling.end());
        }
    }
}

void Spawner::set_new_pool(std::vector<Spawn> new_pool)
{
    Entity_Pooling = new_pool;

    current_time = 0;
}

std::vector<Spawn> LevelLoader::parser(std::ifstream file)
{

}

void LevelLoader::next_level()
{

}