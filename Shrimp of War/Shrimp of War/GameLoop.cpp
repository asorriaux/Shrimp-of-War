#include "GameLoop.h"
#include "Global_Data.hpp"
#include "LevelLoader.h"
#include "UI.h"
#include "Parallax.h"
#include <SDL3/SDL_events.h>
#include <iostream>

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
    SDL_Event event;
    while (SDL_PollEvent(&event))
    {
        if (event.type == SDL_EVENT_KEY_DOWN && event.key.scancode == SDL_SCANCODE_ESCAPE)
            Global_Data::getInstance().current_state = Global_Data::quit;
    }
    for (Entity* entity : Global_Data::getInstance().all_entity)
    {
        std::cout << entity->Get_pos().x;
        if (typeid(entity) == typeid(Player*))
            std::cout << entity->Get_pos().x;
        entity->ready();
    }

    // Draw
    /* as you can see from this, rendering draws over whatever was drawn before it. */
    SDL_SetRenderDrawColor(Global_Data::getInstance().rendu, 0, 0, 0, SDL_ALPHA_OPAQUE);  /* black, full alpha */
    SDL_RenderClear(Global_Data::getInstance().rendu);  /* start with a blank canvas. */

    Parallax::getInstance().draw();
    for (Entity* entity : Global_Data::getInstance().all_entity)
    {
        std::cout << "draw for entity";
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
            switch (event.key.scancode)
            {
            case SDL_SCANCODE_SPACE:
                LevelLoader::getInstance().first_level();
                Global_Data::getInstance().current_state = Global_Data::playing;
                break;
            case SDL_SCANCODE_ESCAPE:
                Global_Data::getInstance().current_state = Global_Data::quit;
                break;
            }
        }
    }
    //Draw()
    SDL_SetRenderDrawColor(Global_Data::getInstance().rendu, 0, 0, 0, SDL_ALPHA_OPAQUE);  
    SDL_RenderClear(Global_Data::getInstance().rendu);  
   
    SDL_SetRenderDrawColor(Global_Data::getInstance().rendu, 255, 128, 114, SDL_ALPHA_OPAQUE);
    SDL_SetRenderScale(Global_Data::getInstance().rendu, 2.0f, 2.0f);
    SDL_RenderDebugText(Global_Data::getInstance().rendu, 300, 100, "Shrimp o' War");

    SDL_SetRenderDrawColor(Global_Data::getInstance().rendu, 255, 215, 0, SDL_ALPHA_OPAQUE);
    SDL_RenderDebugText(Global_Data::getInstance().rendu, 330, 125, "Play");
    SDL_RenderPresent(Global_Data::getInstance().rendu);
}

void GameLoop::game_over_loop()
{
    // Update (Input)
    SDL_Event event;
    while (SDL_PollEvent(&event)) 
    {
        if (event.type == SDL_EVENT_KEY_DOWN) 
        {
            switch (event.key.scancode) 
            {
                case SDL_SCANCODE_SPACE:
                    Global_Data::getInstance().current_state = Global_Data::playing;
                    break;
                case SDL_SCANCODE_ESCAPE:
                    Global_Data::getInstance().current_state = Global_Data::quit;
                    break;
                default:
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
            switch (event.key.scancode) 
            {
                case SDL_SCANCODE_SPACE:
                    Global_Data::getInstance().current_state = Global_Data::playing;
                    break;
                case SDL_SCANCODE_ESCAPE:
                    Global_Data::getInstance().current_state = Global_Data::quit;
                    break;
                default:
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

    SDL_Delay(8);
}
