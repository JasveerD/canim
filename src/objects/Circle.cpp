#include "canim/objects/Circle.hpp"
#include "raylib.h"

Circle::Circle(Vector2 pos, float radius, Color color, float opacity, bool isVisible)
    : Object(pos, color, opacity, isVisible), radius(radius) {}

Circle::Circle(int x, int y, float radius, Color color, float opacity, bool isVisible)
    : Object({(float)x, (float)y}, color, opacity, isVisible), radius(radius) {}

void Circle::draw(){
	DrawCircleV(pos, radius, color);
}


