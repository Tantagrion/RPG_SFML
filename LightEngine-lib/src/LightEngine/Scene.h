#pragma once

class GameManager;
class Menu;

#include <SFML/Window/Event.hpp>
#include <SFML/Graphics/Color.hpp>

class Scene
{
public:
	enum class Menus
	{
		None = 0,
		Settings = 1 >> 0,
		Inventory = 1 << 1,
		CharacterSheet = 1 << 2,

		Count
	};

	unsigned int mMenus;
private:
	GameManager* mpGameManager;

	Menu* mSettings;
	Menu* mInventory;
	Menu* mCharacterSheet;

private:
	void SetGameManager(GameManager* pGameManager) { mpGameManager = pGameManager; }
	
protected:
	Scene() = default;

	virtual void OnInitialize() = 0;
	virtual void OnEvent(const sf::Event& event) = 0;
	virtual void OnUpdate() = 0;

public:
	template<typename T>
	T* CreateEntity(float radius, const sf::Color& color);

	float GetDeltaTime() const;

	int GetWindowWidth() const;
	int GetWindowHeight() const;

	void EnableMenu(Menus menu);
	void DisableMenu(Menus menu);

	friend GameManager;
};

#include "Scene.inl"