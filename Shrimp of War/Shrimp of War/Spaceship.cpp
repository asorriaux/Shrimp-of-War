#include "Spaceship.hpp"
#include "Vector.hpp"
#include "bullet.hpp"
#include "Global_Data.hpp"

void Spaceship::take_damage(int damage)
{
	if (damage <= 0)return;
	
	hp -= damage;
	
	if (hp <= 0) 
	{
		hp = 0;
		die();
	}
}

void Spaceship::move()
{	
	Vector2 next_pos = pos + (get_dir() * speed);
	if (is_screen_border(next_pos))
	{
		pos = next_pos;
	}
}

void Spaceship::update() 
{
	move();
	check_col();
	action();
}

void Spaceship::shoot() 
{
	Entity* new_entity;


	new_entity = new Bullet;

	new_entity->ready();

	new_entity->Set_pos({ pos.x+hitbox.size.x+bullet_offset.x, pos.y+hitbox.size.y+bullet_offset.y });

	Global_Data::getInstance().all_entity.push_back(new_entity);
}