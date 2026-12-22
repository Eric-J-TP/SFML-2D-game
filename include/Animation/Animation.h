#pragma once
#include <SFML/Graphics.hpp>
#include <string>
class Animation
{
	sf::Texture texture;
	sf::Sprite sprite{ texture };
	sf::Vector2i spriteSize{ 32, 32 };
	float spriteScale = 2.f;
	int frameCount = 0; // holds number of frames
	int currentFrame = 0; // holds current frame number
	float frameDuration = 0; // how long thill nex frame
	float elapsedTime = 0.f;
	bool frameChanged = false;
	bool isLoaded = false;
	
public:
	Animation();
	bool load(const std::string& filePath, int frameCount, float frameDuration);
	void update(float deltaTime);
	void setPosition(sf::Vector2f position);
	void draw(sf::RenderWindow& window);
};