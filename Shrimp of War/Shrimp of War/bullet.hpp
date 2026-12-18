#pragma once
#include "Entity.hpp"

class Bullet : public Entity
{
public:
	void update(float) override;
	void collide(Entity* entity) override;
	void move(float);
	void die();
	void take_damage(int damage) override;
protected :
	int damage;
	float speed;
};