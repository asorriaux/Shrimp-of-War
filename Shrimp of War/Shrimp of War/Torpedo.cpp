#include "Torpedo.hpp"



void Torpedo::ready()
{
	damage = 1;
	speed = 15;
	Set_image(Global_Texture::torpilles);
	hitbox.size = { 25 ,25 };
}