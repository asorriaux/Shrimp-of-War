#include "Bubble.hpp"

void Bubble::ready()
{
	damage = 1;
	speed = 15;
	Set_image(Global_Texture::bubbles);
	hitbox.size = { 25 ,25 };
}