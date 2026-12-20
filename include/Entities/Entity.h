#pragma once
#include <SFML/Graphics.hpp>

class Entity
{
protected:
	sf::Vector2f position;
public:
	virtual ~Entity() = default;

	virtual void update(float deltaTime) = 0;
	virtual void draw(sf::RenderWindow& window) = 0;
	
	sf::Vector2f getPosition() const;
};