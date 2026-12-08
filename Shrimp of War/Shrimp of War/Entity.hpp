#pragma once
#include "Vector.hpp"
#include "Hitbox.hpp"
#include <SDL3_image/SDL_image.h>

class Entity{
public: 
	virtual void ready();
	virtual void update();
	virtual void draw();
	
protected:
	Vector2 pos;
	
	Hitbox hitbox;
	Vector2 dir;
	void check_col();
	virtual void collide();
	void Get_image();
	void Set_image();
private:
	SDL_Texture image;
};
