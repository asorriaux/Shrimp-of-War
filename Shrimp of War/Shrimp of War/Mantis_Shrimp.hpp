#pragma once
#include "Enemy.hpp"

class Mantis_shrimp : public Enemy
{
protected:
	int phase = 1;
public : 
	void ready() override;
	void die() override;
	void action(float) override;
	void Get_phase();
	void Set_phase();
};