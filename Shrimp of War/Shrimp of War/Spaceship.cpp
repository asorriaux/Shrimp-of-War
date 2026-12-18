#include "Spaceship.hpp"
#include "Vector.hpp"
#include <SDL3/SDL_log.h>

void Spaceship::take_damage(int damage)
{
	if (damage <= 0)return;
	
	hp -= damage;
	
	if (hp <= 0) 
	{
		hp = 0;
		die();
		SDL_Log("You are dead : %p", this);
	}
	else
		SDL_Log("Ouch... Remaning life : %i", hp);
}

void Spaceship::move(float delta_time)
{	
	Vector2 next_pos = pos + (dir * speed * delta_time);
	//SDL_Log("Entity : %p", this);
	//SDL_Log("Current Pos X : %f", pos.x);
	//SDL_Log("Current Pos Y : %f", pos.y);
	//SDL_Log("Current Dir X : %f", dir.x);
	//SDL_Log("Current Dir Y : %f", dir.y);
	//SDL_Log("New Pos X : %f", next_pos.x);
	//SDL_Log("New Pos Y : %f", next_pos.y);
	if (is_screen_border(next_pos))
	{
		Set_pos( next_pos);
	}
}

void Spaceship::update(float delta_time) 
{
	action(delta_time);
	move(delta_time);
	check_col();
}

