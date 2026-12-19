#pragma once
#include <SFML/Graphics.hpp>

class Map
{
private:
	sf::Texture texture;
	sf::Sprite sprite{ texture };
	const int width = 1200;
	const int height = 600;
	std::string file_path = "assets/textures/map.jpg";
public:
	Map();
	sf::Sprite getSprite();
	void draw(sf::RenderWindow& window);

};