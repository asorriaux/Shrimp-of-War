#include "Player.hpp"
#include "Global_Data.hpp"

Vector2 Player::get_dir()
{
    SDL_Event event;
    
    while (SDL_PollEvent(&event)) 
    {
        if (event.type == SDL_EVENT_KEY_DOWN) 
        {
            switch (event.type) 
            {
                case SDL_SCANCODE_Z:
                    return { 0,-1 };
                case SDL_SCANCODE_S:
                    return { 0,1 };
                case SDL_SCANCODE_Q:
                    return { -1,0 };
                case SDL_SCANCODE_D:
                    return { 1,0 };
                default:
                    break;
            }
        }
    }

    return { 0,0 };
}

void Player::action()
{
    SDL_Event event;

    while (SDL_PollEvent(&event)) 
    {
        if (event.type == SDL_EVENT_KEY_DOWN) 
        {
            switch (event.type) 
            {
                case SDL_SCANCODE_SPACE:
                    shoot();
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

void Player::die()
{
    Global_Data::getInstance().current_state = Global_Data::game_over_screen;
}

bool Player::is_screen_border(Vector2 pos)
{
    return ((pos.x >= 0 && pos.x + hitbox.size.x <= Global_Data::getInstance().w_size.x) && (pos.y >= 0 && pos.y + hitbox.size.y <= Global_Data::getInstance().w_size.y));
}