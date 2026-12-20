#include "../../include/Animation/Animation.h"
#include <iostream>
void Animation::load(const std::string& filePath, int frameCount, float fDuration)
{
	//protection from wrong data
	if (frameCount < 1)
	{
		std::cerr << "wrong frame number";
		return;
	}
	if (fDuration <= 0.f)
	{
		std::cerr << "duration not bigger than 0!";
		return;
	}
	//texture and sprite mechanics
	if (!texture.loadFromFile(filePath))
	{
		std::cerr << "wrong file path";
		return;
	}
	if (texture.getSize().x != frameCount * spriteSize.x)
	{
		std::cerr << "wrong frame count";
	}

	//sprite.setTexture(texture);
	sprite.setTextureRect(
		sf::IntRect({ 0,0 }, { spriteSize.x, spriteSize.y })
	);
	this->frameCount = frameCount;
	frameDuration = fDuration;
	//resetting variables
	currentFrame = 0;
	elapsedTime = 0.f;
	frameChanged = false;
	
}
void Animation::update(float deltaTime)
{
	if (frameCount <= 0 || frameDuration <= 0.f)
		return;
	elapsedTime += deltaTime;
	frameChanged = false;
	while (elapsedTime >= frameDuration)
	{
		currentFrame++;
		frameChanged = true;
		elapsedTime -= frameDuration;

		if (currentFrame >= frameCount)
			currentFrame = 0;			
	}
	if (frameChanged)
	{
		sprite.setTextureRect(
			sf::IntRect(
				{ spriteSize.x * currentFrame,0 },
				{ spriteSize.x, spriteSize.y })
		);
	}
}
void Animation::setPosition(sf::Vector2f position)
{
	sprite.setPosition(position);
}
void Animation::draw(sf::RenderWindow& window)
{
	window.draw(sprite);
}