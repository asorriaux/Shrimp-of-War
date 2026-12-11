#include "Spaceship.hpp"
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
	int w_size_x = 0;
	int w_size_y = 0;

	SDL_GetWindowSize(Global_Data::getInstance().fenetre, &w_size_x, &w_size_y);

	Vector2 w_size = { (float)w_size_x, (float)w_size_y };
	Vector2 screen_limit = { 0,0 };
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
