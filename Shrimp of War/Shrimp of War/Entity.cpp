#include "Entity.hpp"
#include "Global_Texture.hpp"
#include "Global_Data.hpp"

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