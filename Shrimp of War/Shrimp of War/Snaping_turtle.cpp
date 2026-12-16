#include "Snapping_turtle.hpp"

void Snaping_turtle::ready()
{
	dir = Vector2 {-1,0};
	speed = 60;
	hitbox.size = Vector2{ 128,128 };
	hp = 1;
	Set_image(Global_Texture::turtle);
	enemy_score = 90;
}
