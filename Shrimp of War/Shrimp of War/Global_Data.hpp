#pragma once
#include <SDL3/SDL.h>
#include <SDL3_image/SDL_image.h>
#include <vector>
#include "Entity.hpp"
#include "Vector.hpp"

enum GameState{playing, win_screen, game_over_screen, menu_screen, quit};

// It is a singleton
// Use something like : UI::getInstance();
class Global_Data {
private:
    Global_Data() {}
public:
    static Global_Data& getInstance();

    Vector2 screen_size;

    SDL_Window* fenetre = nullptr;
    SDL_Renderer* rendu = nullptr;

    std::vector<Entity> all_entity;

    GameState current_state;

    int kill_this_round = 0;
};