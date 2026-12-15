#pragma once
#include "Enemy.hpp"

class Mantis_shrimp : public Enemy
{
public : 
	void ready() override;
	void die() override;
	void action(float) override;
};