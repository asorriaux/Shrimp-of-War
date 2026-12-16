#pragma once
#include "Spaceship.hpp"

class Player : public Spaceship
{
public :
	void ready() override;

	void collide(Entity* entity) override {}

	void action(float) override;

	void die() override;

	void shoot() override;

	bool is_screen_border(Vector2 pos) override;

	void take_damage(int damage) override;
protected:

};