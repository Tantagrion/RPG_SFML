#include "Scene.h"

#include "GameManager.h"

int Scene::GetWindowWidth() const
{
	return mpGameManager->mWindowWidth;
}

int Scene::GetWindowHeight() const
{
	return mpGameManager->mWindowHeight;
}

float Scene::GetDeltaTime() const
{
	return mpGameManager->mDeltaTime;
}

void Scene::EnableMenu(Menus menu)
{
	int intMenu = (int)menu;

	unsigned int mask = ~(intMenu & mMenus);
	mMenus = (mMenus & 0xFFFFFFFF) | intMenu & mask;
}

void Scene::DisableMenu(Menus menu)
{
	int mask = ~((int)menu & mMenus);

	mMenus = mMenus & mask;
}