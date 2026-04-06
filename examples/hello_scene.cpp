#include "canim/Scene.hpp"
#include "canim/objects/Circle.hpp"
#include "raylib.h"

int main() {
	
	Scene scene(800, 600, "test", BLACK);

	scene.addToScene(std::make_unique<Circle>(400, 300, 10.0f, BLUE));

	scene.runScene();

	return 0;

}
