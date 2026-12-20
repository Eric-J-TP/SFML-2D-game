#include "../../include/Entities/Character.h"

void Character::takeDamage(float damage)
{
	if (!isAlive)
		return;

	hp -= damage;

	if (hp <= 0.f)
	{
		hp = 0.f; // to reset 
		isAlive = false;
	}
}
float Character::getHP() const
{
	return hp;
}
bool Character::isDead() const
{
	return !isAlive;
}
