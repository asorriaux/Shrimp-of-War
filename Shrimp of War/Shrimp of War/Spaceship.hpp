#pragma once
#include "Entity.hpp"

class Spaceship : public Entity
{
public:
	void update(float) override;

	void move(float);

	virtual void shoot() {}

	void take_damage(int damage) override;

	virtual void action(float) {}

	virtual void die(){}

	virtual bool is_screen_border(Vector2 pos) {return true;}

protected:
	int hp;

	float speed;

	float cooldown;

	Vector2 bullet_offset;
};