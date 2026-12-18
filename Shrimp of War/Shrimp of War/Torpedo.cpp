#include "Torpedo.hpp"



void Torpedo::ready()
{
	damage = 1;
	speed = 100;
	Set_image(Global_Texture::torpilles);
	hitbox.size = { 60 ,22 };
}