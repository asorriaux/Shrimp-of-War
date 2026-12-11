#pragma once
#include "Spaceship.hpp"

class Player : public Spaceship
{
public :
	void ready() override;
	Vector2 get_dir() override;
	void collide(Entity* entity) override;
	void action() override;
	void die() override;
	void shoot() override;
	bool is_screen_border(Vector2 pos) override;
protected :
	SDL_Texture image;
	Hitbox hitbox;
	int hp;
	float speed;
	float cooldown;
	Vector2 dir;
	float bullet_offset;
};