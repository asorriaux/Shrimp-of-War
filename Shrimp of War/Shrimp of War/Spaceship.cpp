#include "Spaceship.hpp"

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
	if (is_screen_border(pos = pos + (get_dir() * speed)))
	{
		pos = pos + (get_dir() * speed);
	}
		
}

void Spaceship::update() 
{
	move();
	check_col();
	action();
}
