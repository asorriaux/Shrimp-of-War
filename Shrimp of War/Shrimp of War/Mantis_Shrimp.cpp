#include "Mantis_Shrimp.hpp"
#include "Global_Data.hpp"
#include "Global_Texture.hpp"
#include "Vector.hpp"
#include <cstdlib>
#include "Punch.hpp"

void Mantis_shrimp::ready()
{
	set_up_swarm(10);

	dir = Vector2{ -1,0 };
	speed = 10;
	hitbox.size = Vector2{ 128,128 };
	hp = 10;
	Set_image(Global_Texture::mantis_shrimp);
	enemy_score = 1000;
}

void Mantis_shrimp::die()
{
	if (hp <= 0)
	{
		hp = 0;
		Global_Data::getInstance().current_state = Global_Data::win_screen;
	}
}

void Mantis_shrimp::shoot()
{
	Entity* new_entity;

	new_entity = new Punch;

	new_entity->ready();

	new_entity->Set_dir(dir);

	new_entity->Set_pos({ pos.x - bullet_offset.x - hitbox.size.x, pos.y });

	Global_Data::getInstance().all_entity.push_back(new_entity);
}

void Mantis_shrimp::punch_phase(float delta_time)
{
	cooldown += delta_time;
	if (cooldown >= 5)
	{
		look_at_player();
		shoot();
		cooldown -= 5;
	}
}


void Mantis_shrimp::swarm_phase(float delta_time)
{
	for (Vector2& swarmer_pos : swarmers_pos)
	{
		if (swarmer_pos.x + swarmers_hitbox.x <= 0) 
		{
			SDL_Log("Swarmer OOB movint it back");

			swarmer_pos.x += swarmers_hitbox.x + Global_Data::getInstance().w_size.x;

			swarmer_pos.y = rand() % 300;
		} 
		else 
		{
			swarmer_pos.x += swarmers_speed * delta_time;
		}

		if	(
			swarmer_pos.x < Global_Data::getInstance().player.Get_pos().x + Global_Data::getInstance().player.Get_hitbox().size.x &&
			swarmer_pos.x + swarmers_hitbox.x > Global_Data::getInstance().player.Get_pos().x &&
			swarmer_pos.y < Global_Data::getInstance().player.Get_pos().y + Global_Data::getInstance().player.Get_hitbox().size.y &&
			swarmer_pos.y + swarmers_hitbox.y > Global_Data::getInstance().player.Get_pos().y
			)
		{
			SDL_Log("Swarmer tuched player");

			Global_Data::getInstance().player.take_damage(1); //huhuhuhuhuhuhuhuhu ahahahahahahah

			swarmer_pos.x += swarmers_hitbox.x + Global_Data::getInstance().w_size.x;

			swarmer_pos.y = rand() % 300;
		}
	}
}

void Mantis_shrimp::draw()
{
	// base Shrimp
	SDL_FRect dst_rect;

    dst_rect.x = pos.x;
    dst_rect.y = pos.y;
    dst_rect.w = 128.0f * 2;
    dst_rect.h = 128.0f * 2;
    SDL_RenderTexture(Global_Data::getInstance().rendu, image, NULL, &dst_rect);

	// Swarmers

    dst_rect.w = 128.0f / 2;
    dst_rect.h = 128.0f / 2;

	for (Vector2& swarmer_pos : swarmers_pos)
	{
		dst_rect.x = swarmer_pos.x;
		dst_rect.y = swarmer_pos.y;

		SDL_RenderTexture(Global_Data::getInstance().rendu, swarmers_texture, NULL, &dst_rect);
	}
}

void Mantis_shrimp::set_up_swarm(int shrimp_number)
{
	for (int i = 0; i < shrimp_number; i++)
	{
		swarmers_pos.push_back({(Global_Data::getInstance().w_size.x / shrimp_number) * i + Global_Data::getInstance().w_size.x, (float)(rand() %(int)Global_Data::getInstance().w_size.y)});
	}
}

void Mantis_shrimp::shoot()
{
	Entity* new_entity;

	new_entity = new Punch;

	new_entity->ready();

	new_entity->Set_dir(dir);

	new_entity->Set_pos({ pos.x - bullet_offset.x - hitbox.size.x, pos.y });

	Global_Data::getInstance().all_entity.push_back(new_entity);
}

void Mantis_shrimp::punch_phase(float delta_time)
{
	cooldown += delta_time;
	if (cooldown >= 5)
	{
		look_at_player();
		shoot();
		cooldown -= 5;
	}
}

void Mantis_shrimp::look_at_player()
{
	dir = Global_Data::getInstance().player.Get_pos() - pos;
	dir.normalize();
}

void Mantis_shrimp::action(float delta_time)
{
	if (pos.x <= Global_Data::getInstance().w_size.x / 4)
	{
		speed = 0;
		if (hp > 5)
		{
			punch_phase(delta_time);
		}
		else 
		{
			swarm_phase(delta_time);
		}
	}
}