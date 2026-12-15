#include "UI.h"
#include <SDL3/SDL.h>
#include <SDL3_image/SDL_image.h>
#include "Global_Data.hpp"
#include <sstream>
#include <string.h>
#include <charconv>


void UI::set_hp(int new_hp)
{
    hp = new_hp;
}

void UI::reset_score()
{
    score = 0;
}

void UI::add_score(int points)
{
    score += points;
}

void UI::set_level_name(std::string new_level_name)
{
    level_name = new_level_name;
}

void UI::draw()
{
    SDL_SetRenderDrawColor(Global_Data::getInstance().rendu, 0, 0, 0, SDL_ALPHA_OPAQUE);
    SDL_RenderClear(Global_Data::getInstance().rendu);

    SDL_SetRenderDrawColor(Global_Data::getInstance().rendu, 65, 105, 225, SDL_ALPHA_OPAQUE);
    SDL_SetRenderScale(Global_Data::getInstance().rendu, 2.0f, 2.0f);
    SDL_RenderDebugText(Global_Data::getInstance().rendu, 300, 10, level_name.c_str());



    SDL_SetRenderDrawColor(Global_Data::getInstance().rendu, 173, 20, 0, SDL_ALPHA_OPAQUE);
    SDL_SetRenderScale(Global_Data::getInstance().rendu, 2.0f, 2.0f);
    SDL_RenderDebugText(Global_Data::getInstance().rendu, 30, 10, std::to_string(hp).c_str());

    SDL_SetRenderDrawColor(Global_Data::getInstance().rendu, 237,201,175, SDL_ALPHA_OPAQUE);
    SDL_SetRenderScale(Global_Data::getInstance().rendu, 2.0f, 2.0f);
    SDL_RenderDebugText(Global_Data::getInstance().rendu, 600, 10, std::to_string(score).c_str());
}