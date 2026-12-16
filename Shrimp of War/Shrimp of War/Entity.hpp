#pragma once
#include "Vector.hpp"
#include "Hitbox.hpp"
#include <SDL3_image/SDL_image.h>
#include "Global_Texture.hpp"


class Entity{
protected:
	SDL_Texture* image;

	Vector2 pos;

	Hitbox hitbox;

	Vector2 dir;

	void check_col();

	virtual void collide(Entity* entity) {}

	SDL_Texture* Get_image();

	void Set_image(Global_Texture::Texture_id id);

public: 
	virtual void ready() {}

	virtual void update(float) {}

	virtual void draw();

	virtual void take_damage(int damage) {}

	void Set_pos(Vector2 pos_);

	void Set_dir(Vector2 dir_);

	Vector2 Get_pos();

	Hitbox Get_hitbox();
};

bool operator ==(Entity a, Entity b);
