#include "GameLoop.h"
#include "Global_Data.hpp"
#include "LevelLoader.h"
#include "UI.h"
#include "Parallax.h"

void GameLoop::main_loop()
{
    while (Global_Data::getInstance().current_state != quit) 
    {
        switch (Global_Data::getInstance().current_state) 
        {
            case playing:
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
                break;
            case menu_screen:
                // Update (Input)
                // Draw
                    SDL_Event event;
                    while (SDL_PollEvent(&event)) {
                        switch (event.type == SDL_EVENT_KEY_DOWN) {
                        case SDL_SCANCODE_SPACE:
                            Global_Data::getInstance().current_state = playing;
                            break;
                        case SDL_SCANCODE_ESCAPE:
                            Global_Data::getInstance().current_state = quit;
                            break;
                        }

                    }
                break;
            case game_over_screen:
                // Update (Input)
                // Draw
                SDL_Event event;
                while (SDL_PollEvent(&event)) {
                    switch (event.type == SDL_EVENT_KEY_DOWN) {
                    case SDL_SCANCODE_SPACE:
                        Global_Data::getInstance().current_state = playing;
                        break;
                    case SDL_SCANCODE_ESCAPE:
                        Global_Data::getInstance().current_state = quit;
                        break;
                    }

                }
                break;
            case win_screen:
                // Update (Input)
                // Draw
                SDL_Event event;
                while (SDL_PollEvent(&event)) {
                    switch (event.type == SDL_EVENT_KEY_DOWN) {
                    case SDL_SCANCODE_SPACE:
                        Global_Data::getInstance().current_state = playing;
                        break;
                    case SDL_SCANCODE_ESCAPE:
                        Global_Data::getInstance().current_state = quit;
                        break;
                    }

                }
                break;
            case quit:
                return;
        }
    }
}
