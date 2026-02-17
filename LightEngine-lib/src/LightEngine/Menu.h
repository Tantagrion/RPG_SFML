#pragma once
#include <vector>
#include <string>

class Button;
class Text;

class Menu
{
	std::string mTitle;
	std::vector<Button*> mButtons;
	std::vector<Text*> mTexts;

public:
	virtual void OnInitialize() = 0;

	void Show();
};