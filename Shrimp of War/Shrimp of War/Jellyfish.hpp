#pragma once
#include "Enemy.hpp"

class Jellyfish : public Enemy
{
public:
	void ready() override;
	void action(float) override;
protected :
	SDL_Texture image;
	Hitbox hitbox;
	int hp;
	float speed;
	float cooldown;
	Vector2 dir;
	float bullet_offset;
};