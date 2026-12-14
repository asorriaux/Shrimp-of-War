#pragma once
#include "Enemy.hpp"

class Snaping_turtle : public Enemy
{
public: 
	void ready() override;
protected :
	SDL_Texture image;
	Hitbox hitbox;
	int hp;
	float speed;
	Vector2 dir;
};