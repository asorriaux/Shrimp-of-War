#include "Player.hpp"


Vector2 Player::get_dir()
{
    SDL_Event event;
    
        while (SDL_PollEvent(&event)) {
            switch (event.type==SDL_EVENT_KEY_DOWN) {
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
        return { 0,0 };
}
void Player::action()
{
    SDL_Event event;
    while (SDL_PollEvent(&event)) {
        switch (event.type == SDL_EVENT_KEY_DOWN) {
        case SDL_SCANCODE_SPACE:
            shoot();
            break;
        case SDL_SCANCODE_ESCAPE:
            Global_Data::getInstance().current_state = quit;
            break;
        default:
            break;
        }
        
    }

}
void Player::die()
{
    Global_Data::getInstance().current_state = game_over_screen;
}
void Player::shoot()
{

}