#include "../../include/World/Map.h"
#include <SFML/Graphics.hpp>
Map::Map()
{
	if (texture.loadFromFile(file_path))
	{
		sprite.setTexture(texture);
		sprite.setTextureRect(
			sf::IntRect({ 0,0 }, { width, height })
		);
	}
}
sf::Sprite Map::getSprite()
{
	return sprite;
}
void Map::draw(sf::RenderWindow& window)
{
	window.draw(sprite);
}