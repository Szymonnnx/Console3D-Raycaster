#pragma once
#include "Player.h"
#include "Map.h"

class Renderer {
private:
    int screenWidth;
    int screenHeight;

public:
    Renderer(int width, int height);
    void render(const Player& player, const Map& gameMap);
};