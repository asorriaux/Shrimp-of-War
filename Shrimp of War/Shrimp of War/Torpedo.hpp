#pragma once
#include "bullet.hpp"

class Torpedo : public Bullet
{
	void ready() override;
};