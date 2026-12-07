#pragma once
#include "Entity.hpp"
class Bullet : public Entity
{
public:
	void ready() override;
	void update() override;
	void collide() override;
	void move();
	void die();
protected :
	int damage;
	float speed;
};