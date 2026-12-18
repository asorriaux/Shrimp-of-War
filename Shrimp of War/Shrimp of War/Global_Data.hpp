#pragma once
#include <SDL3/SDL.h>
#include <SDL3_image/SDL_image.h>
#include <vector>
#include "Entity.hpp"
#include "Player.hpp"
#include "Vector.hpp"

// It is a singleton
// Use something like : UI::getInstance();
class Global_Data {
private:
    Global_Data() {}
public:

    enum GameState{playing, paused, win_screen, game_over_screen, menu_screen, quit};

    static Global_Data& getInstance() {
        static Global_Data obj;
        return obj;
    }

    Vector2 w_size;

    SDL_Window* fenetre = nullptr;
    SDL_Renderer* rendu = nullptr;

    Player player; // I want to make it possible for multipleyer... Just in case

    std::vector<Entity*> all_entity;

    GameState current_state=menu_screen;
};