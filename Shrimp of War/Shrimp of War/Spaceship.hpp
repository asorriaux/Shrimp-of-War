#pragma once
#include "Entity.hpp"

class Spaceship : public Entity
{
public:
	void update() override;

	void move();

	virtual void shoot();

	void take_damage(int damage) override;

	virtual Vector2 get_dir();

	virtual void action();

	virtual void die();

	virtual bool is_screen_border(Vector2 pos);

protected:
	int hp;

	float speed;

	float cooldown;

	Vector2 bullet_offset;
};
