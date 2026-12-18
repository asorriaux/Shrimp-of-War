#include "Jellyfish.hpp"

void Jellyfish::ready()
{
	dir = Vector2{ -1,1 };
	Set_dir({ -1,1 });
	speed = 60;
	hitbox.size = Vector2{ 128,128 };
	hp = 1;
	Set_image(Global_Texture::jelly);
	enemy_score = 200;
}
void Jellyfish::action(float delta_time)
{
	cooldown += delta_time;
	if (cooldown >= 3)
	{
		dir.y = dir.y * -1.0f;
		cooldown -= 3;
	}
}