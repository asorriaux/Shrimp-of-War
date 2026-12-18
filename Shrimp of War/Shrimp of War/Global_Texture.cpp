#include "Global_Texture.hpp"
#include "Global_Data.hpp"
#include <filesystem>

void Global_Texture::Load_Texture()
{
    SDL_Log("Working dir : %s", std::filesystem::current_path().c_str());

    for (auto& [id, path] : acces_path) 
    {
        std::string true_path = "assets/" + path;
        all_texture.insert({id, IMG_LoadTexture(Global_Data::getInstance().rendu, true_path.c_str())});
        if (!Get_texture(id)) 
        {
            SDL_Log("Couldn't load png: %s", SDL_GetError());
        } else {
            SDL_Log("Texture ptr : %p", Get_texture(id));
	    }
    }
}

void Global_Texture::Clear_Texture()
{
    for (auto& [id, texture] : all_texture)
    {
        SDL_DestroyTexture(texture);
    }
}

SDL_Texture* Global_Texture::Get_texture(Texture_id id)
{
    return all_texture[id];
}