#include "GameLoop.h"
#include "Global_Data.hpp"
#include "LevelLoader.h"
#include "UI.h"
#include "Parallax.h"
#include <SDL3/SDL_events.h>

void GameLoop::playing_loop()
{
    // Update
    Parallax::getInstance().update();
    LevelLoader::getInstance().spawner.update_spawner();
    for (Entity& entity : Global_Data::getInstance().all_entity)
    {
        entity.update();
    }

    // Draw
    Parallax::getInstance().draw();
    for (Entity& entity : Global_Data::getInstance().all_entity)
    {
        entity.draw();
    }
    UI::getInstance().draw();
}

void GameLoop::menu_loop()
{
    // Update (Input)
    SDL_Event event;
    while (SDL_PollEvent(&event)) 
    {
        if (event.type == SDL_EVENT_KEY_DOWN) 
        {
            switch (event.type) 
            {
                case SDL_SCANCODE_SPACE:
                    Global_Data::getInstance().current_state = playing;
                    break;
                case SDL_SCANCODE_ESCAPE:
                    Global_Data::getInstance().current_state = quit;
                    break;
            }
        }
    }
    // Draw
}

void GameLoop::game_over_loop()
{
    // Update (Input)
    SDL_Event event;
    while (SDL_PollEvent(&event)) 
    {
        if (event.type == SDL_EVENT_KEY_DOWN) 
        {
            switch (event.type) 
            {
                case SDL_SCANCODE_SPACE:
                    Global_Data::getInstance().current_state = playing;
                    break;
                case SDL_SCANCODE_ESCAPE:
                    Global_Data::getInstance().current_state = quit;
                    break;
            }
        }
    }
    // Draw
}

void GameLoop::win_loop()
{
    // Update (Input)
    // Draw
    SDL_Event event;
    while (SDL_PollEvent(&event)) 
    {
        if (event.type == SDL_EVENT_KEY_DOWN) 
        {
            switch (event.type) 
            {
                case SDL_SCANCODE_SPACE:
                    Global_Data::getInstance().current_state = playing;
                    break;
                case SDL_SCANCODE_ESCAPE:
                    Global_Data::getInstance().current_state = quit;
                    break;
            }
        }
    }
}

void GameLoop::main_loop()
{
    while (Global_Data::getInstance().current_state != quit) 
    {
        switch (Global_Data::getInstance().current_state) 
        {
            case playing:
                playing_loop();
                break;
            case menu_screen:
                menu_loop();
                break;
            case game_over_screen:
                game_over_loop();
                break;
            case win_screen:
                win_loop();
                break;
            case quit:
                return;
        }
    }
}
