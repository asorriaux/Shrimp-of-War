#pragma once
#include "Vector.hpp"
#include "Hitbox.hpp"
#include <SDL3_image/SDL_image.h>

class Entity{
public: 
	virtual void ready();
	virtual void update();
	virtual void draw();
	Vector2 pos;
	SDL_Texture image;
	Hitbox hitbox;
	Vector2 dir;
protected:
	void check_col();
	virtual void collide();
};
