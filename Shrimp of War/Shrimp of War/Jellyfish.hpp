#pragma once
#include "Enemy.hpp"

class Jellyfish : public Enemy
{
public:
	void action(float) override;
	void ready() override;
};