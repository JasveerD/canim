#pragma once
#include "canim/Object.hpp"
#include <variant>
#include "raylib.h"

enum class AnimationProperty{
	Position,
	Opacity,
	Color,
	Radius
};

using AnimationValue = std::variant<Vector2, float, Color>;

struct Animation{
	// fields
	Object* target;				// object to animate
	AnimationProperty property; // property being animated
	AnimationValue startValue;   
	AnimationValue endValue;   
	float duration;             // time of animation
	float elapsed;		        // time elapsed since animation started
};
