#include "../../include/Core/Game.h"
#include "../../include/World/Map.h"
#include "../../include/Entities/Player.h"
#include <SFML/Graphics.hpp>

void Game::play()
{
	sf::RenderWindow window(sf::VideoMode({ WINDOW_WIDTH, WINDOW_HEIGHT }), "2D game");

	Map map;
	Player player;
	sf::Clock clock;
	window.setFramerateLimit(FPS_LIMIT);
	while (window.isOpen())
	{
		while (const std::optional event = window.pollEvent())
		{
			if (event->is<sf::Event::Closed>())
				window.close();
		}

		float deltaTime = clock.restart().asSeconds();

		window.clear(sf::Color::Black);
		//dawning
		map.draw(window);
		player.update(deltaTime);
		player.draw(window);
		window.display();
	}
}