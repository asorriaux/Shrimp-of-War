#pragma once
#include "Spaceship.hpp"

class Enemy : public Spaceship
{
public :
	void get_dir() override;
	void collide() override;
	void action() override;
	void die() override;
};