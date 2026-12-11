#include "Global_Texture.hpp"
#include "Global_Data.hpp"
#include <SDL3/SDL_render.h>
#include <string>

void Global_Texture::Load_Texture()
{
    for (std::string& path : acces_path) 
    {
        all_texture.push_back(*IMG_LoadTexture(Global_Data::getInstance().rendu, path.c_str()));
    }
}

void Global_Texture::Clear_Texture()
{
    for (SDL_Texture& texture : all_texture) 
    {
        SDL_DestroyTexture(&texture);
    }
}

SDL_Texture Global_Texture::Get_texture(Texture_id id)
{
    return all_texture[id];
}