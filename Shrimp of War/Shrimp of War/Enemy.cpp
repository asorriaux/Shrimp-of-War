#include "Enemy.hpp"
#include "LevelLoader.h"


Vector2 Enemy::get_dir() 
{
	return dir;
}

void Enemy::collide(Entity entity) 
{
	entity.take_damage(damage);
}

void Enemy::die()
{
	Global_Data::getInstance().all_entity.erase(std::remove(Global_Data::getInstance().all_entity.begin(), Global_Data::getInstance().all_entity.end(), this), Global_Data::getInstance().all_entity.end());
	LevelLoader::getInstance()..enemie_died()
}