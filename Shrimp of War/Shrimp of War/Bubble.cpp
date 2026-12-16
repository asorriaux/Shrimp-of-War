#include "Bubble.hpp"

void Bubble::ready()
{
	damage = 1;
	speed = 60;
	Set_image(Global_Texture::bubbles);
	hitbox.size = { 128 ,128 };
}