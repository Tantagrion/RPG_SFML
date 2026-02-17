#include "Text.h"
#include "Debug.h"

void Text::Show()
{
	Debug::DrawText(mPosX, mPosY, mText, mColor);
}