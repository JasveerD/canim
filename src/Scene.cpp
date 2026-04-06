#include "canim/Scene.hpp"

Scene::Scene(int width, int height, const char* title, Color background){
	InitWindow(width, height, title);
	this->background = background;
}

Scene::~Scene(){
	CloseWindow();
}

void Scene::addToScene(std::unique_ptr<Object> obj){
	SceneObjects.push_back(std::move(obj));
}

void Scene::drawObjects(){
	for(auto& obj : SceneObjects){
		obj->draw();
	}
}

void Scene::runScene() {
    while (!WindowShouldClose()) {
        BeginDrawing();
        ClearBackground(background);
        drawObjects();
        EndDrawing();
    }
}

void Scene::updateAnimation(float dt){

}
