#include "Enemy.hpp"
#include "LevelLoader.h"
#include "UI.h"
#include "Global_Data.hpp"
#include <algorithm>
#include <vector>


Vector2 Enemy::get_dir() 
{
	return dir;
}

void Enemy::collide(Entity* entity) 
{
	entity->take_damage(damage);
}

void Enemy::die()
{
	std::erase(Global_Data::getInstance().all_entity, this);
	LevelLoader::getInstance().spawner.enemie_died();
	UI::getInstance().add_score(enemy_score);
}
bool Enemy::is_screen_border(Vector2 pos)
{
	if (pos.x+hitbox.size.x <= 0) {
		pos.x += Global_Data::getInstance().w_size.x;
		return true;
	}
	return true;
}