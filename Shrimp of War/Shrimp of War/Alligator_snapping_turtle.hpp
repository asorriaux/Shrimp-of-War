#pragma once
#include "Enemy.hpp"

class Alligator_snaping_turtle : public Enemy
{
public: 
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