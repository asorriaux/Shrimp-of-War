#include "bullet.hpp"

void Bullet::die() 
{
	Global_Data::getInstance().all_entity.erase(std::remove(Global_Data::getInstance().all_entity.begin(), Global_Data::getInstance().all_entity.end(), this), Global_Data::getInstance().all_entity.end());
}

void Bullet::move()
{
	int w_size_x = 0;
	int w_size_y = 0;

	SDL_GetWindowSize(Global_Data::getInstance().fenetre, &w_size_x, &w_size_y);

	Vector2 w_size = { (float)w_size_x, (float)w_size_y };
	Vector2 screen_limit = { 0,0 };
	if (screen_limit < pos && pos < w_size)
	{
		pos = pos + (dir * speed);
	}
	else
	die();
}


void Bullet::collide(Entity entity) 
{
		entity.take_damage(damage);
		die();
}

void Bullet::update()
{
	move();
	check_col();
}