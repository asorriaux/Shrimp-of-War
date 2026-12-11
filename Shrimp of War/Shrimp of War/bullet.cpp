#include "bullet.hpp"
#include "Global_Data.hpp"


void Bullet::die() 
{
	std::erase(Global_Data::getInstance().all_entity, this);
}

void Bullet::move()
{
	if ( pos + hitbox.size > 0 && pos < 
		&& 0 < pos.x + hitbox.size.x 
		|| pos.y + hitbox.size.y > 0 
		|| pos <= Global_Data::getInstance().w_size)
	{
		pos = pos + (dir * speed);
	}
	else
	{
		die();
	}
}

void Bullet::collide(Entity* entity) 
{
	entity->take_damage(damage);
	die();
}

void Bullet::update()
{
	move();
	check_col();
}