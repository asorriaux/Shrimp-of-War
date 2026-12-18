#include "Player.hpp"
#include "Global_Data.hpp"
#include "UI.h"
#include "Torpedo.hpp"
#include "Vector.hpp"

void Player::ready()
{
    pos = Vector2 { 25,25 };
    dir = Vector2 { 0,0 };
    speed = 80;
    hitbox.size = Vector2{ 100,60 };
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

    new_entity->Set_pos({ (pos.x + hitbox.size.x +bullet_offset.x), (pos.y+hitbox.size.y/2 ) });

    Global_Data::getInstance().all_entity.push_back(new_entity);
}

void Player::action(float delta_time)
{
    dir = { 0,0 };
    
    const bool* touches = SDL_GetKeyboardState(nullptr);

    dir.x = touches[SDL_SCANCODE_RIGHT] - touches[SDL_SCANCODE_LEFT];
    dir.y = touches[SDL_SCANCODE_DOWN] - touches[SDL_SCANCODE_UP];

    dir.normalize();

    SDL_Event event;
    cooldown += delta_time;
    while (SDL_PollEvent(&event)) 
    {
        if (event.type == SDL_EVENT_KEY_DOWN) 
        {
            switch (event.key.scancode) 
            {
                case SDL_SCANCODE_SPACE:
                    if (cooldown >= 1.3)
                    {
                        
                        shoot();
                        cooldown -= 1.3;
                    };
                    break;
                case SDL_SCANCODE_ESCAPE:
                    Global_Data::getInstance().current_state = Global_Data::paused;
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

void Player::take_damage(int damage)
{
    if (damage <= 0)return;

    hp -= damage;
    UI::getInstance().set_hp(hp);

    if (hp <= 0)
    {
        hp = 0;
        UI::getInstance().set_hp(0);
        die();
        
    }
    else
        SDL_Log("Ouch... Remaning life : %i", hp);
}