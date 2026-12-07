#pragma once
#include "Spaceship.hpp"

class Player : public Spaceship
{
public :
	void ready() override;
	void get_dir() override;
	void collide() override;
	void action() override;
	void die() override;
protected :
	SDL_Texture image;
	Hitbox hitbox;
	int hp;
	float speed;
	float cooldown;
	Vector2 dir;
	float bullet_offset;
};