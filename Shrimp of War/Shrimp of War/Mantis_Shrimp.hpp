#pragma once
#include "Enemy.hpp"
#include "Global_Texture.hpp"
#include "Vector.hpp"
#include <vector>

class Mantis_shrimp : public Enemy
{
protected:
	std::vector<Vector2> swarmers_pos;

	float swarmers_speed = 100;

	Vector2 swarmers_hitbox = {64, 64};

	SDL_Texture* swarmers_texture = Global_Texture::getInstance().Get_texture(Global_Texture::shrimp_swarm);

	void swarm_phase(float);

	void set_up_swarm(int shrimp_number);
public : 
	void ready() override;
	void die() override;
	void action(float) override;
	void look_at_player();
	void punch_phase(float delta_time);
	void shoot() override;

	void draw() override;
};