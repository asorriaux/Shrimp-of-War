#pragma once
#include <SDL3/SDL.h>
#include <SDL3_image/SDL_image.h>
#include <string>
#include <map>

// It is a singleton
// Use something like : UI::getInstance();
class Global_Texture {
public:
    enum Texture_id { 
        u_boat, 

        torpilles,
        bubbles,
        punch,

        pistol_shrimp,
        jelly,
        turtle,

        mantis_shrimp,
        shrimp_swarm,
        shores,
        ocean,
        abyss,
        rock,
    };

    static Global_Texture& getInstance() {
        static Global_Texture obj;
        return obj;
    }

    void Load_Texture();

    void Clear_Texture();

    SDL_Texture* Get_texture(Global_Texture::Texture_id id);

private:
    Global_Texture() {}

    std::map<int, SDL_Texture*> all_texture;

    std::map<Texture_id, std::string> acces_path = {
        {u_boat, "u_boat.png"}, 

        {torpilles, "torpilles.png"}, 
        {bubbles, "bubbles.png"},
        {punch, "punch.png"},

        {pistol_shrimp, "pistol_shrimp.png"}, 
        {jelly, "jelly.png"}, 
        {turtle, "turtle.png"}, 

        {mantis_shrimp, "mantis_shrimp.png"}, 
        {shrimp_swarm, "shrimp_swarm.png"}, 
        {shores,"Shores.png"},
        {ocean,"Ocean.png"},
        {abyss,"Abyss.png"},
        {rock,"Rock.png"},
    };
};