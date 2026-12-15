#pragma once

#include "Spaceship.hpp"

class Enemy : public Spaceship
{
public :
	void collide(Entity* entity) override;
	void die() override;
	bool is_screen_border(Vector2 pos) override;
protected:
	int damage;
	int enemy_score;
};