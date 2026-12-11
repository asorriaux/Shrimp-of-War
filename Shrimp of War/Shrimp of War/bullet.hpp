#pragma once
#include "Entity.hpp"
#include "Spaceship.hpp"
#include <algorithm>
#include "Global_Data.hpp"

class Bullet : public Entity
{
public:
	void update() override;
	void collide(Entity* entity) override;
	void move();
	void die();
protected :
	int damage;
	float speed;
};