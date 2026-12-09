#pragma once
#include "Entity.hpp"
#include "Spaceship.hpp"
#include <algorithm>
class Bullet : public Entity
{
public:
	void ready() override;
	void update() override;
	void collide(Entity entity) override;
	void move();
	void die();
protected :
	int damage;
	float speed;
};