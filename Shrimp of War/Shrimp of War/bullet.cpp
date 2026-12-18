#include "bullet.hpp"
#include "Global_Data.hpp"


void Bullet::die() 
{
	std::erase(Global_Data::getInstance().all_entity, this);
}

void Bullet::move(float delta_time)
{
	if ( pos + hitbox.size > 0 && pos < Global_Data::getInstance().w_size )
	{
		pos = pos + (dir * speed * delta_time);
	}
	else
	{
		die();
	}

}
void Bullet::take_damage(int damage)
{
	die();
}

void Bullet::collide(Entity* entity) 
{
	entity -> take_damage(damage);
	die();
}

void Bullet::update(float delta_time)
{
	move(delta_time);
	check_col();
}