#include "../../include/Entities/Character.h"

void Charecter::takeDamage(float damage)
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
float Charecter::getHP() const
{
	return hp;
}
bool Charecter::isDead() const
{
	return !isAlive;
}
