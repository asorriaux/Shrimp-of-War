#pragma once
#include <SDL3/SDL.h>
#include <SDL3_image/SDL_image.h>
#include <vector>
#include <string>

enum Texture_id { test };

// It is a singleton
// Use something like : UI::getInstance();
class Global_Texture {
private:
    Global_Texture() {}

    std::vector<SDL_Texture> all_texture;

    std::vector<std::string> acces_path = {
    "ballon.png",
    "test.png"
    };
    
public:
    static Global_Texture& getInstance();

    void Load_Texture();

    void Clear_Texture();

    SDL_Texture Get_texture(Texture_id id);
};