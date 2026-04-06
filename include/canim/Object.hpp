#pragma once
#include "raylib.h"

class Object {
public:
    Object(Vector2 pos, Color color, float opacity = 1.0f, bool isVisible = true);
    virtual ~Object() = default;
    virtual void draw() = 0;

    Vector2 getPos() const;
    Color getColor() const;
    float getOpacity() const;
    bool getIsVisible() const;

    void setPos(Vector2 pos);
    void setColor(Color color);
    void setOpacity(float opacity);
    void setIsVisible(bool isVisible);

protected:
    Vector2 pos;
    Color color;
    float opacity;
    bool isVisible;

private:
    friend class Animation;
};
