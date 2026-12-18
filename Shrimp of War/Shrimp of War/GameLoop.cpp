#include "GameLoop.h"
#include "Global_Data.hpp"
#include "LevelLoader.h"
#include "UI.h"
#include "Music.h"
#include "Parallax.h"
#include <SDL3/SDL_events.h>

void GameLoop::reset_delta_time()
{
    lastTime = SDL_GetTicks();
}

void GameLoop::playing_loop()
{
    // Calculate delta time && Screen size
    unsigned int currentTime = SDL_GetTicks();
    delta_time = (currentTime - lastTime) / 1000.0f;
    lastTime = currentTime;

    int w_size_x = 0;
    int w_size_y = 0;
    SDL_GetWindowSize(Global_Data::getInstance().fenetre, &w_size_x, &w_size_y);
    Global_Data::getInstance().w_size = {(float)w_size_x / 2, (float)w_size_y / 2};

    //SDL_Log("w_size = %f. %f", Global_Data::getInstance().w_size.x, Global_Data::getInstance().w_size.y);

    // Update
    Parallax::getInstance().update(delta_time);
    LevelLoader::getInstance().spawner.update_spawner(delta_time);
    std::vector<Entity*> temp_entity = Global_Data::getInstance().all_entity;
    for (Entity* entity : temp_entity)
    {
        entity->update(delta_time);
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

void GameLoop::pause_loop()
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
                    reset_delta_time();
                    break;
                case SDL_SCANCODE_ESCAPE:
                    Global_Data::getInstance().current_state = Global_Data::menu_screen;
                    break;
                default:
                    break;
            }
        }
    }
    //Draw()
    SDL_SetRenderDrawColor(Global_Data::getInstance().rendu, 255, 128, 114, SDL_ALPHA_OPAQUE);
    SDL_RenderDebugText(Global_Data::getInstance().rendu, Global_Data::getInstance().w_size.x / 2-10, Global_Data::getInstance().w_size.y / 2-15, "Paused");

    SDL_SetRenderDrawColor(Global_Data::getInstance().rendu, 255, 215, 0, SDL_ALPHA_OPAQUE);
    SDL_RenderDebugText(Global_Data::getInstance().rendu, Global_Data::getInstance().w_size.x/2-50, Global_Data::getInstance().w_size.y / 2, "Space to continue");

    SDL_RenderPresent(Global_Data::getInstance().rendu);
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
                    reset_delta_time();
                    break;
                case SDL_SCANCODE_ESCAPE:
                    Global_Data::getInstance().current_state = Global_Data::quit;
                    break;
                default:
                    break;
            }
        }
    }
    //Draw()
    SDL_SetRenderDrawColor(Global_Data::getInstance().rendu, 0, 0, 0, SDL_ALPHA_OPAQUE);  
    SDL_RenderClear(Global_Data::getInstance().rendu);  
   
    SDL_SetRenderDrawColor(Global_Data::getInstance().rendu, 255, 128, 114, SDL_ALPHA_OPAQUE);
    SDL_SetRenderScale(Global_Data::getInstance().rendu, 2.0f, 2.0f);
    SDL_RenderDebugText(Global_Data::getInstance().rendu, Global_Data::getInstance().w_size.x / 2-50 , Global_Data::getInstance().w_size.y / 2 - 20, "Shrimp o' War");

    SDL_SetRenderDrawColor(Global_Data::getInstance().rendu, 255, 215, 0, SDL_ALPHA_OPAQUE);
    SDL_RenderDebugText(Global_Data::getInstance().rendu, Global_Data::getInstance().w_size.x / 2 - 50, Global_Data::getInstance().w_size.y / 2, "Space to Play");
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
                    LevelLoader::getInstance().first_level();
                    Global_Data::getInstance().current_state = Global_Data::playing;
                    reset_delta_time();
                    break;
                case SDL_SCANCODE_ESCAPE:
                    Global_Data::getInstance().current_state = Global_Data::menu_screen;
                    break;
                default:
                    break;
            }
        }
    }
    //Draw()
    SDL_SetRenderDrawColor(Global_Data::getInstance().rendu, 0, 0, 0, SDL_ALPHA_OPAQUE);  
    SDL_RenderClear(Global_Data::getInstance().rendu);  
   
    SDL_SetRenderDrawColor(Global_Data::getInstance().rendu, 255, 128, 114, SDL_ALPHA_OPAQUE);
    SDL_SetRenderScale(Global_Data::getInstance().rendu, 2.0f, 2.0f);
    SDL_RenderDebugText(Global_Data::getInstance().rendu, Global_Data::getInstance().w_size.x / 2 - 50, Global_Data::getInstance().w_size.y / 2 - 20, "Game Over");

    SDL_SetRenderDrawColor(Global_Data::getInstance().rendu, 255, 215, 0, SDL_ALPHA_OPAQUE);
    SDL_RenderDebugText(Global_Data::getInstance().rendu, Global_Data::getInstance().w_size.x / 2 - 30, Global_Data::getInstance().w_size.y / 2 , "Space to Retry");
    SDL_RenderPresent(Global_Data::getInstance().rendu);
}

void GameLoop::win_loop()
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
                    Global_Data::getInstance().current_state = Global_Data::menu_screen;
                    break;
                case SDL_SCANCODE_ESCAPE:
                    Global_Data::getInstance().current_state = Global_Data::quit;
                    break;
                default:
                    break;
            }
        }
    }
    //Draw()
    SDL_SetRenderDrawColor(Global_Data::getInstance().rendu, 0, 0, 0, SDL_ALPHA_OPAQUE);  
    SDL_RenderClear(Global_Data::getInstance().rendu);  
   
    SDL_SetRenderDrawColor(Global_Data::getInstance().rendu, 255, 128, 114, SDL_ALPHA_OPAQUE);
    SDL_SetRenderScale(Global_Data::getInstance().rendu, 2.0f, 2.0f);
    SDL_RenderDebugText(Global_Data::getInstance().rendu, 300, 100, "You win !!!");

    SDL_SetRenderDrawColor(Global_Data::getInstance().rendu, 255, 215, 0, SDL_ALPHA_OPAQUE);
    SDL_RenderDebugText(Global_Data::getInstance().rendu, 330, 125, "Space to go back to menu");
    SDL_RenderPresent(Global_Data::getInstance().rendu);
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
            case Global_Data::paused:
                pause_loop();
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

    Music::getInstance().update();

    SDL_Delay(8);
}
