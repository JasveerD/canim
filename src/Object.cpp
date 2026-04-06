#include "canim/Object.hpp"

Object::Object(Vector2 pos, Color color, float opacity, bool isVisible)
    : pos(pos), color(color), opacity(opacity), isVisible(isVisible) {}

Vector2 Object::getPos() const { return pos; }
Color Object::getColor() const { return color; }
float Object::getOpacity() const { return opacity; }
bool Object::getIsVisible() const { return isVisible; }

void Object::setPos(Vector2 pos) { this->pos = pos; }
void Object::setColor(Color color) { this->color = color; }
void Object::setOpacity(float opacity) { this->opacity = opacity; }
void Object::setIsVisible(bool isVisible) { this->isVisible = isVisible; }
