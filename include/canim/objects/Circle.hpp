#pragma once

#include "raylib.h"
#include "canim/Object.hpp"

class Circle : public Object {
	
protected:
	float radius;

public:
	Circle(Vector2 pos, float radius, Color color = WHITE, float opacity = 1.0f, bool isVisible = true);
	Circle(int x, int y, float radius, Color color = WHITE, float opacity = 1.0f, bool isVisible = true);
	void draw() override;
};
