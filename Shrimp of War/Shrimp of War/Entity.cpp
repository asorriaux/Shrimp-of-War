#include "Entity.hpp"
#include "Global_Data.hpp"
#include "Global_Texture.hpp"
#include <SDL3/SDL.h>
#include <SDL3_image/SDL_image.h>

Vector2 Entity::Get_pos() 
{
	return pos;
}

void Entity::Set_pos(Vector2 pos_)
{
	pos = pos_;
}

void Entity::Set_dir(Vector2 dir_)
{
	dir = dir_;
}

void Entity::draw()
{
	SDL_FRect dst_rect;


    /* Just draw the static texture a few times. You can think of it like a
       stamp, there isn't a limit to the number of times you can draw with it. */

    /* top left */
    dst_rect.x = pos.x+10;
    dst_rect.y = pos.y+10;
    dst_rect.w = 128.0f;
    dst_rect.h = 128.0f;
	SDL_SetRenderDrawColor(Global_Data::getInstance().rendu, 255, 255, 255, 255);
    SDL_RenderTexture(Global_Data::getInstance().rendu, &image, NULL, &dst_rect);
}

void Entity::check_col() 
{
	for (Entity* entity : Global_Data::getInstance().all_entity)
	{
		if( entity != this &&
			pos.x < entity->pos.x + entity->hitbox.size.x &&
			pos.x + hitbox.size.x > entity->pos.x &&
			pos.y < entity->pos.y + entity->hitbox.size.y &&
			pos.y + hitbox.size.y > entity->pos.y)
		{
			collide(entity);
		}
	}
}

void Entity::Set_image(Global_Texture::Texture_id id) 
{
	image = Global_Texture::getInstance().Get_texture(id);
}
		

bool operator ==(Entity a, Entity b)
{
	return &a == &b;
}