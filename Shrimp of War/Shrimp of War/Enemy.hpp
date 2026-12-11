#pragma once
#include "Spaceship.hpp"
#include "LevelLoader.h"
#include "UI.h"
#include "Global_Data.hpp"
#include <algorithm>
#include <vector>

class Enemy : public Spaceship
{
public :
	Vector2 get_dir() override;
	void collide(Entity* entity) override;
	void action() override;
	void die() override;
	bool is_screen_border(Vector2 pos) override;
protected:
	int damage;
	int enemy_score;
};