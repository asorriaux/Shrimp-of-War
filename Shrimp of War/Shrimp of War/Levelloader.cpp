#include "LevelLoader.h"

#include "Global_Data.hpp"
#include "Parallax.h"
#include "Player.hpp"
#include "UI.h"
#include "Pistol_shrimp.hpp"
#include "Snapping_turtle.hpp"
#include "Jellyfish.hpp"
#include "Mantis_Shrimp.hpp"

#include <fstream>
#include <vector>
#include <algorithm>


void Spawner::update_spawner(float delta_time)
{
    current_time += 1 * delta_time;

    std::vector<Spawn*> temp_entity = Entity_Pooling;

    for (Spawn* spawn : temp_entity) 
    {
        if (spawn->time <= current_time)
        {
            SDL_Log("Spawning Entity at : %f", current_time);

            Global_Data::getInstance().all_entity.push_back(spawn->entity);

            spawn -> entity -> ready();

            Entity_Pooling.erase(std::remove(Entity_Pooling.begin(), Entity_Pooling.end(), spawn), Entity_Pooling.end());
        }
    }
}

void Spawner::enemie_died()
{
    enemies_this_round -= 1;
    if (enemies_this_round==0)
    {
        LevelLoader::getInstance().next_level();
    }
   /* kill_this_round += 1;
    SDL_log("Spawning Entity at : %f", current_time);
    if (kill_this_round >= enemies_this_round)
    {
        LevelLoader::getInstance().next_level();
    }*/
}

void Spawner::set_new_pool(std::vector<Spawn*> new_pool)
{
    Entity_Pooling = new_pool;

    current_time = 0;

    kill_this_round = new_pool.size();
}

// Simply genious
std::string LevelLoader::get_name(std::string full_line){
    std::string level_name;

    bool after_first_space = false;

    for (int i = 0; i < size(full_line); i++){
        if (full_line[i] == ' ')
        {
            if (after_first_space) 
            {
                level_name += full_line[i];
            }
            
            after_first_space = true;
        }
        else if (after_first_space) 
        {
            level_name += full_line[i];
        }
    }
    
    return level_name;
}

// Simply genious
std::string Get_word(std::string phrase, int position){
    std::string word;

    int word_number = 1;

    for (int i = 0; i < size(phrase); i++){
        if (phrase[i] == ' '){
            if (position == word_number){
                return word;
            }
            else {
                word = "";
                word_number ++;
            }
        }
        else {
            word += phrase[i];
        }
    }
    
    return word;
}

// Biggest brain on earth
std::vector<Spawn*> LevelLoader::parser(std::string path)
{
    std::ifstream file = std::ifstream(path);
    
    if(!file)
    {
        SDL_Log("Can't read File at : %s", path.c_str());
    }

    std::vector<Spawn*> new_spawns;

    std::string line;

    std::string type;

    while (getline(file, line)) {

        SDL_Log("Reading Line : %s", line.c_str());

        type = Get_word(line, 1);

        if (type == "Parallax"){

            std::string theme = Get_word(line, 2);

            if (theme == "Seaside")
            {
                Parallax::getInstance().set_theme(Seaside);
            }
            else if (theme == "Ocean")
            {
                Parallax::getInstance().set_theme(Ocean);
            }
            else if (theme == "Abyss")
            {
                Parallax::getInstance().set_theme(Abyss);
            }
        }

        else if (type == "Name"){
            UI::getInstance().set_level_name(get_name(line));
        }

        else if (type == "Pistol" || type == "Jelly" || type == "Turtle" || type == "Boss")
        {
            Spawn* new_spawn = new Spawn;
            Entity* new_entity;

            
            if (type == "Pistol") new_entity = new Pistol_Shrimp;
            else if (type == "Jelly") new_entity = new Jellyfish;
            else if (type == "Turtle") new_entity = new Snaping_turtle;
            else if (type == "Boss") new_entity = new Mantis_shrimp;
            else new_entity = new Pistol_Shrimp;

            new_entity -> Set_pos({Global_Data::getInstance().w_size.y, std::stof(Get_word(line, 3))});

            new_spawn -> entity = new_entity;
            new_spawn -> time = std::stof(Get_word(line, 2)) ;
            new_spawns.push_back(new_spawn);
            spawner.enemies_this_round += 1;
        }
        
    }

    file.close();
    return new_spawns;
}

void LevelLoader::next_level()
{
    Global_Data::getInstance().all_entity.clear();

    Global_Data::getInstance().all_entity.push_back(&Global_Data::getInstance().player);

    //spawner.enemies_this_round = 0;

    current_level += 1;

    if (current_level >= levels_path.size()) 
    {
        Global_Data::getInstance().current_state = Global_Data::win_screen;
    }
    else 
    {
        spawner.set_new_pool(parser("assets/" + levels_path[current_level]));
    }
}

void LevelLoader::first_level()
{
    UI::getInstance().reset_score();

    Global_Data::getInstance().player = *new Player;

    Global_Data::getInstance().player.ready();

    Global_Data::getInstance().all_entity.clear();

    Global_Data::getInstance().all_entity.push_back(&Global_Data::getInstance().player);
    
    //spawner.enemies_this_round = 0;

    current_level = 0;
    
    spawner.set_new_pool(parser("assets/" + levels_path[current_level]));
}
