#include "Global_Texture.hpp"
#include "Global_Data.hpp"
#include <string>

void Global_Texture::Load_Texture()
{
    for (std::string& path : acces_path) 
    {
        all_texture.push_back(*IMG_LoadTexture(Global_Data::getInstance().rendu, path.c_str()));
    }
}

SDL_Texture Global_Texture::Get_texture(Texture_id id)
{
    return all_texture[id];
}