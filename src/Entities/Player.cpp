#include "../../include/Entities/Player.h"
#include <iostream>

Animation& Player::getCurrentAnimation()
{
	switch (currentAnimation)
	{
	case AnimationState::Idle:
		return idleAnimation;
	case AnimationState::Run:
		return runAnimation;
	case AnimationState::Walk:
		return walkAnimation;
	case AnimationState::Jump:
		return jumpAnimation;
	case AnimationState::Attack1:
		return attack1Animation;
	default:
		return idleAnimation;
	}
}

Player::Player()
{
	position = sf::Vector2f(100.f, 443.f);
	idleAnimation.load("assets/textures/idle.png", 4, 0.15f);
}
void Player::update(float deltaTime)
{
	getCurrentAnimation().setPosition(position);
	getCurrentAnimation().update(deltaTime);
}
void Player::draw(sf::RenderWindow& window)
{
	getCurrentAnimation().draw(window);
}