#include "Enemy.hpp"
#include "LevelLoader.h"
#include "UI.h"
#include "Global_Data.hpp"


void Enemy::collide(Entity* entity) 
{
	entity -> take_damage(damage);
	
}

void Enemy::die()
{
	std::erase(Global_Data::getInstance().all_entity, this);
	LevelLoader::getInstance().spawner.enemie_died();
	UI::getInstance().add_score(enemy_score);
}

bool Enemy::is_screen_border(Vector2 next_pos)
{
	if (next_pos.x + hitbox.size.x <= 0) {
		SDL_Log("Enemy OOB movint it back");

		Set_pos({pos.x +hitbox.size.x+ (Global_Data::getInstance().w_size.x/2), pos.y });
		SDL_Log("new pos : %f",pos.x );
		return false;
	}
	return true;
}