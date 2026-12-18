#include "Torpedo.hpp"



void Torpedo::ready()
{
	damage = 1;
	speed = 40;
	Set_image(Global_Texture::torpilles);
	hitbox.size = { 600 ,220 };
}