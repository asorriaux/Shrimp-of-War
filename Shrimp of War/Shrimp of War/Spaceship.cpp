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

void Spaceship::move(float delta_time)
{	
	Vector2 next_pos = pos + (speed * delta_time);
	if (is_screen_border(next_pos))
	{
		pos = next_pos;
	}
}

void Spaceship::update(float delta_time) 
{
	move(delta_time);
	check_col();
	action(delta_time);
}

