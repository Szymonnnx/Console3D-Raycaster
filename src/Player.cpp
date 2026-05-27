#include "Player.h"
#include "Map.h"
#include <cmath>

Player::Player(double startX, double startY) {
    x = startX;
    y = startY;
    angle = 0.0;             
    fov = 3.1415926535 / 3.0;
}

double Player::getX() const { return x; }
double Player::getY() const { return y; }
double Player::getAngle() const { return angle; }
double Player::getFov() const { return fov; }

void Player::rotate(double deltaAngle) {
    angle += deltaAngle;
    if (angle < 0) angle += 2 * 3.1415926535;
    if (angle > 2 * 3.1415926535) angle -= 2 * 3.1415926535;
}

void Player::move(double distance, const Map& gameMap) {
    double newX = x + std::cos(angle) * distance;
    double newY = y + std::sin(angle) * distance;

    if (!gameMap.isWall(newX, y)) {
        x = newX;
    }
    if (!gameMap.isWall(x, newY)) {
        y = newY;
    }
}