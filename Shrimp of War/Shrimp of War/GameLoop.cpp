#include "GameLoop.h"
#include "Global_Data.hpp"
#include "LevelLoader.h"
#include "UI.h"
#include "Parallax.h"
#include <SDL3/SDL_events.h>



void GameLoop::playing_loop()
{
    // Calculate delta time && Screen size
    int w_size_x = 0;
    int w_size_y = 0;
    SDL_GetWindowSize(Global_Data::getInstance().fenetre, &w_size_x, &w_size_y);
    Global_Data::getInstance().w_size = {(float)w_size_x, (float)w_size_y};

    // Update
    Parallax::getInstance().update();
    LevelLoader::getInstance().spawner.update_spawner();
    for (Entity* entity : Global_Data::getInstance().all_entity)
    {
        entity->update();
    }

    // Draw
    /* as you can see from this, rendering draws over whatever was drawn before it. */
    SDL_SetRenderDrawColor(Global_Data::getInstance().rendu, 0, 0, 0, SDL_ALPHA_OPAQUE);  /* black, full alpha */
    SDL_RenderClear(Global_Data::getInstance().rendu);  /* start with a blank canvas. */

    Parallax::getInstance().draw();
    for (Entity* entity : Global_Data::getInstance().all_entity)
    {
        entity->draw();
    }
    UI::getInstance().draw();

    SDL_RenderPresent(Global_Data::getInstance().rendu);  /* put it all on the screen! */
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
                    Global_Data::getInstance().current_state = Global_Data::playing;
                    break;
                case SDL_SCANCODE_ESCAPE:
                    Global_Data::getInstance().current_state = Global_Data::quit;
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
                    Global_Data::getInstance().current_state = Global_Data::playing;
                    break;
                case SDL_SCANCODE_ESCAPE:
                    Global_Data::getInstance().current_state = Global_Data::quit;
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
                    Global_Data::getInstance().current_state = Global_Data::playing;
                    break;
                case SDL_SCANCODE_ESCAPE:
                    Global_Data::getInstance().current_state = Global_Data::quit;
                    break;
            }
        }
    }
}

void GameLoop::main_loop()
{
    while (Global_Data::getInstance().current_state != Global_Data::quit) 
    {
        switch (Global_Data::getInstance().current_state) 
        {
            case Global_Data::playing:
                playing_loop();
                break;
            case Global_Data::menu_screen:
                menu_loop();
                break;
            case Global_Data::game_over_screen:
                game_over_loop();
                break;
            case Global_Data::win_screen:
                win_loop();
                break;
            case Global_Data::quit:
                return;
        }
    }
}
