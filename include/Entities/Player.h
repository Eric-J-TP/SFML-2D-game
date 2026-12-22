#pragma once
#include "Character.h"
#include "../Animation/Animation.h"

class Player : public Character
{
	enum class AnimationState
	{
		Idle,
		Run,
		Walk,
		Jump,
		Attack1
	};
	//Animation object
	Animation idleAnimation;
	Animation runAnimation;
	Animation walkAnimation;
	Animation jumpAnimation;
	Animation attack1Animation;
	//actual state
	AnimationState currentAnimation = AnimationState::Idle;
	//methods
	Animation& getCurrentAnimation();

public:
	Player();
	void update(float deltaTime) override;
	void draw(sf::RenderWindow& window) override;

};