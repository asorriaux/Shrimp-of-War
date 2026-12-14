#pragma once
#include "Enemy.hpp"

class Mantis_shrimp : public Enemy
{
public : 
	virtual void die() override;
	virtual void action() override;
protected :
	SDL_Texture image;
	Hitbox hitbox;
	int hp;
	float speed;
	float cooldown;
	Vector2 dir;
	float bullet_offset;
};