#include "../../include/Core/Game.h"
#include "../../include/World/Map.h"
#include <SFML/Graphics.hpp>

void Game::play()
{
	sf::RenderWindow window(sf::VideoMode({ WINDOW_WIDTH, WINDOW_HEIGHT }), "2D game");

	Map map;
	while (window.isOpen())
	{
		while (const std::optional event = window.pollEvent())
		{
			if (event->is<sf::Event::Closed>())
				window.close();
		}



		window.setFramerateLimit(FPS_LIMIT);
		window.clear(sf::Color::Black);
		
		
		map.draw(window);
		window.display();
	}
}