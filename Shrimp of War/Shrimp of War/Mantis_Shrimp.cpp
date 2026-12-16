#include "Mantis_Shrimp.hpp"
#include "Global_Data.hpp"

void Mantis_shrimp::ready()
{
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

void Mantis_shrimp::action(float delta_time)
{

}