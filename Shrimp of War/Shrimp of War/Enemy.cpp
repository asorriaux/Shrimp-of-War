#include "Enemy.hpp"
#include "LevelLoader.h"
#include "UI.h"
#include "Global_Data.hpp"


void Enemy::collide(Entity* entity) 
{
	entity->take_damage(damage);
	SDL_Log("Ouch... Remaning life : %i", hp);
}

void Enemy::die()
{
	std::erase(Global_Data::getInstance().all_entity, this);
	LevelLoader::getInstance().spawner.enemie_died();
	UI::getInstance().add_score(enemy_score);
}

bool Enemy::is_screen_border(Vector2 pos)
{
	if (pos.x + hitbox.size.x <= 0) {
		SDL_Log("Enemy OOB movint it back");

		pos.x += Global_Data::getInstance().w_size.x;
		return false;
	}
	return true;
}