#include "Pistol_shrimp.hpp"
#include "Global_Data.hpp"
#include "Bubble.hpp"

void Pistol_Shrimp::ready()
{
	dir = Vector2{ -1,0 };
	speed = 20;
	hitbox.size = Vector2{ 50,50 };
	hp = 1;
	Set_image(Global_Texture::pistol_shrimp);
	enemy_score = 150;
}

void Pistol_Shrimp::shoot()
{
	Entity* new_entity;

	new_entity = new Bubble;

	new_entity->ready();

	new_entity->Set_dir({ -1, 0 });

	new_entity->Set_pos({ pos.x + hitbox.size.x + bullet_offset.x, pos.y + hitbox.size.y + bullet_offset.y });

	Global_Data::getInstance().all_entity.push_back(new_entity);
}

void Pistol_Shrimp::action(float delta_time)
{
	if (pos.x <= Global_Data::getInstance().w_size.x / 3)
	{
		speed = 0;
		cooldown += delta_time;
		if (cooldown >= 1) 
		{
			shoot();
			cooldown -= 1;
		}
	}

}