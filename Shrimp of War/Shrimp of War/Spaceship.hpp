#pragma once
#include "Entity.hpp"
class Spaceship : public Entity
{
public:
	void update() override;
	void move();
	void shoot();
	void take_damage(int damage) override ;
	virtual void get_dir();
	virtual void action();
	virtual void die();
protected:
	int hp;
	float speed;
	float cooldown;
	Vector2 bullet_offset;
};
