#pragma once
#include "Enemy.hpp"

class Mantis_shrimp : public Enemy
{
public : 
	void ready() override;
	void die() override;
	void action(float) override;
	void shoot() override;
	void look_at_player();
	void punch_phase(float delta_time);
};