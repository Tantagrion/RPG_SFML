#include "Menu.h"
#include "Button.h"
#include "Text.h"
#include "Debug.h"

void Menu::Show()
{
	Debug::DrawText(1600 / 2, 10, mTitle, sf::Color::White); // TODO Encapsulation for accessibility of WINDOW_WIDTH

	for (auto& button : mButtons)
	{
		button->Show();
	}
	for (auto& text : mTexts)
	{
		text->Show();
	}
}
