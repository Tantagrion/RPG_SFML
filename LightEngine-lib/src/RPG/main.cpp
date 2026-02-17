
#include <SFML/Graphics.hpp>
#include <iostream>

#include "GameManager.h"
#include "StartScene.h"

#include <cstdlib>
#include <crtdbg.h>

int main()
{
#ifdef _DEBUG
	_CrtDumpMemoryLeaks();
#endif

	GameManager* pInstance = GameManager::Get();

	pInstance->CreateWindow(WINDOW_WIDTH, WINDOW_HEIGHT, "Arthur baise ta mère", 120, sf::Color::Black);

	pInstance->LaunchScene<StartScene>();

	return 0;
}
