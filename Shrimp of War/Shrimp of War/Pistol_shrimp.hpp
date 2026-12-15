#pragma once
#include "Enemy.hpp"

class Pistol_Shrimp : public Enemy
{
public:
	void ready() override;
	void action(float) override;
	void shoot() override;
protected :
	SDL_Texture image;
	Hitbox hitbox;
	int hp;
	float speed;
	float cooldown;
	Vector2 dir;
};