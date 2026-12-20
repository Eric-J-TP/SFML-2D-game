#pragma once
#include "Entity.h"

class Character : public Entity
{
protected:
	float hp = 100;
	float maxHp = 100;

	float movementSpeed = 200.f;
	float jumpForce = 400.f;
	float gravity = 10000.f;

	sf::Vector2f velocity;

	bool isGrounded = false;
	bool isAlive = true;

public:
	virtual void takeDamage(float damage);

	float getHP() const;
	bool isDead() const;
};