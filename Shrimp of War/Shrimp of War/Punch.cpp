#include "Punch.hpp"

void Punch::ready()
{
	damage = 2;
	speed = 80;
	Set_image(Global_Texture::punch);
	hitbox.size = { 128 ,128 };
}