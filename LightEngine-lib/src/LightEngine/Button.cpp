#include "Button.h"
#include "Debug.h"

void Button::Show()
{
	Debug::DrawRectangle(mPosX, mPosY, mWidth, mHeight, mColor);
}