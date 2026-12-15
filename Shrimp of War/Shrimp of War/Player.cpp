#include "Player.hpp"
#include "Global_Data.hpp"
#include "UI.h"
#include "Torpedo.hpp"
#include "Vector.hpp"

void Player::ready()
{
    pos = Vector2 { 25,25 };
    dir = Vector2 { 0,0 };
    speed = 10;
    hitbox.size = Vector2{ 50,50 };
    hp = 3;
    UI::getInstance().set_hp(hp);
    Set_image(Global_Texture::u_boat);
    cooldown = 0.5;
    bullet_offset = Vector2{10,0};
}

void Player::shoot()
{
    Entity* new_entity;

    new_entity = new Torpedo;

    new_entity->ready();

    new_entity -> Set_dir({1, 0});

    new_entity->Set_pos({ pos.x + hitbox.size.x + bullet_offset.x, pos.y + hitbox.size.y + bullet_offset.y });

    Global_Data::getInstance().all_entity.push_back(new_entity);
}

void Player::action(float delta_time)
{
    SDL_Event event;

    while (SDL_PollEvent(&event)) 
    {
        if (event.type == SDL_EVENT_KEY_DOWN) 
        {
            switch (event.key.scancode) 
            {
                case SDL_SCANCODE_SPACE:
                    shoot();
                    break;
                case SDL_SCANCODE_ESCAPE:
                    Global_Data::getInstance().current_state = Global_Data::quit;
                    break;
                case SDL_SCANCODE_W:
                    dir = Vector2{ 0,-1 };
                    break;
                case SDL_SCANCODE_S:
                    dir = { 0,1 };
                    break;
                case SDL_SCANCODE_A:
                    dir = { -1,0 };
                    break;
                case SDL_SCANCODE_D:
                    dir = { 1,0 };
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