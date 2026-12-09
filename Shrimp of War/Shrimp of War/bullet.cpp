#include "bullet.hpp"


void Bullet::collide(Entity entity) 
{
	if (dynamic_cast <Spaceship*>(&entity))
	{
		entity.take_damage();
	}
}
