#include "Mantis_Shrimp.hpp"
#include "Global_Data.hpp"
#include "Punch.hpp"

void Mantis_shrimp::ready()
{
	dir = Vector2{ -1,0 };
	speed = 10;
	hitbox.size = Vector2{ 128,128 };
	hp = 10;
	Set_image(Global_Texture::mantis_shrimp);
	enemy_score = 1000;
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


void Mantis_shrimp::die()
{
	if (hp <= 0)
	{
		hp = 0;
		Global_Data::getInstance().current_state = Global_Data::win_screen;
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
	}
}