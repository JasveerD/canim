#pragma once
#include "canim/Animation.hpp"
#include "raylib.h"
#include "canim/Object.hpp"
#include <vector>
#include <memory>
#include <queue>

class Scene {
private:
	Color background;
	int width, height;
	std::vector<std::unique_ptr<Object>> SceneObjects; // holds all the Objects in the scene 
	std::queue<std::vector<Animation>> pendingBatches; // holds a vector of animations that need to be executed 
	std::vector<Animation> currentBatch;               // vector of animations currently being rendered

	void drawObjects();
	void updateAnimation(float dt);

public:
	Scene(int width, int height, const char* title, Color background);
	~Scene();

	void addToScene(std::unique_ptr<Object> obj);
	void runScene();
	void play(std::vector<Animation> batch);
};

