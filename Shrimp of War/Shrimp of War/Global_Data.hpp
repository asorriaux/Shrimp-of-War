#pragma once
#include <string>
#include <SDL3/SDL.h>
#include <SDL3_image/SDL_image.h>
#include <vector>
#include "Entity.hpp"

// It is a singleton
// Use something like : UI::getInstance();
class Global_Data {
private:
    Global_Data() {}
public:
    static Global_Data& getInstance();
    SDL_Window* fenetre = nullptr;
    SDL_Renderer* rendu = nullptr;
    std::vector<Entity> all_entity;
};