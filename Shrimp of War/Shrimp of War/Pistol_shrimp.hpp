#pragma once
#include "Enemy.hpp"

class Pistol_Shrimp : public Enemy
{
public:

	void ready() override;

	void action(float) override;

	void shoot() override;

	void look_at_player();
};