#include "Entity.hpp"




	void Entity::draw(){}

	void Entity::check_col() 
	{
		for (Entity& entity : Global_Data::getInstance().all_entity)
		{
			if( &entity != this &&
				pos.x < entity.pos.x + entity.hitbox.size.x &&
				pos.x + hitbox.size.x > entity.pos.x &&
				pos.y < entity.pos.y + entity.hitbox.size.y &&
				pos.y + hitbox.size.y > entity.pos.y)
			{
				collide(entity);
			}
		}
	}
	void Entity::Set_image(Texture_id id) 
	{
		image = Global_Texture::getInstance().Get_texture(id);
	}
		
