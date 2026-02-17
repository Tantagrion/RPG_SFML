#include "StartScene.h"
#include "Debug.h"

void StartScene::OnInitialize()
{
	
}

void StartScene::OnEvent(const sf::Event& event)
{
	switch (event.type)
	{
	case sf::Event::KeyPressed:
		if (event.key.code == sf::Keyboard::Escape)
			EnableMenu(Menus::Settings);
	}
}

void StartScene::OnUpdate()
{
	Debug::DrawLine(0, 0, WINDOW_WIDTH, WINDOW_HEIGHT, sf::Color::White);
}

