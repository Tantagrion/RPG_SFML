#pragma once

class Text;

class Button
{
	float mPosX;
	float mPosY;
	float mWidth;
	float mHeight;
	sf::Color mColor;
	sf::Color mBackgroundColor;

	Text* mText = nullptr;

public:
	virtual void OnInitialize() = 0;

	void Show();
};

