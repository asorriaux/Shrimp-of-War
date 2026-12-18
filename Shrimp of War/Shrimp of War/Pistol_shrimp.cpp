#include "Pistol_shrimp.hpp"
#include "Global_Data.hpp"
#include "Bubble.hpp"

void Pistol_Shrimp::ready()
{
	dir = Vector2{ -1,0 };
	speed = 60;
	hitbox.size = Vector2{ 80,80 };
	hp = 2;
	Set_image(Global_Texture::pistol_shrimp);
	enemy_score = 150;
}

void Pistol_Shrimp::shoot()
{
	Entity* new_entity;

	new_entity = new Bubble;

	new_entity->ready();

	new_entity->Set_dir(dir);

	new_entity->Set_pos({ pos.x -bullet_offset.x-20, pos.y+hitbox.size.y/2});

	Global_Data::getInstance().all_entity.push_back(new_entity);
}


void Pistol_Shrimp::look_at_player()
{
	dir = Global_Data::getInstance().player.Get_pos() - pos;
	dir.normalize();
}


void Pistol_Shrimp::action(float delta_time)
{
	if (pos.x <= (Global_Data::getInstance().w_size.x / 3) * 2)
	{
		speed = 0;
		cooldown += delta_time;
		if (cooldown >= 2.3)
		{
			look_at_player();
			shoot();
			cooldown -= 2.3;
		}
	}
	else
		hp = 2;
}