#include "Global_Texture.hpp"
#include "Global_Data.hpp"

void Global_Texture::Load_Texture()
{
    for (auto& [id, path] : acces_path) 
    {
        std::string true_path = "assets/" + path;
        all_texture.insert({id, *IMG_LoadTexture(Global_Data::getInstance().rendu, true_path.c_str())});
    }
}

void Global_Texture::Clear_Texture()
{
    for (auto& [id, texture] : all_texture)
    {
        SDL_DestroyTexture(&texture);
    }
}

SDL_Texture Global_Texture::Get_texture(Texture_id id)
{
    return all_texture[id];
}