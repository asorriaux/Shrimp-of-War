#pragma once
#include "Vector.hpp"
#include "Hitbox.hpp"
#include <SDL3_image/SDL_image.h>
#include "Global_Texture.hpp"
#include "Global_Data.hpp"


class Entity{
private:
	SDL_Texture image;

protected:
	Vector2 pos;

	Hitbox hitbox;

	Vector2 dir;

	void check_col();

	virtual void collide(Entity* entity);

	SDL_Texture Get_image();

	void Set_image(Global_Texture::Texture_id id);

public: 
	virtual void ready();

	virtual void update();

	virtual void draw();

	virtual void take_damage(int damage);

	void Set_pos(Vector2 pos_);

	void Set_dir(Vector2 dir_);

	Vector2 Get_pos();


};
bool operator ==(Entity a, Entity b);
