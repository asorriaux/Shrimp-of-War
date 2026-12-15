#pragma once
#include "Spaceship.hpp"

class Player : public Spaceship
{
public :
	void ready() override;

	Vector2 get_dir() override;

	void collide(Entity* entity) override {}

	void action(float) override;

	void die() override;

	void shoot() override {}

	bool is_screen_border(Vector2 pos) override;
protected:

};