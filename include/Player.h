#pragma once

class Player {
private:
    double x;
    double y;
    double angle; 
    double fov;   

public:
    Player(double startX, double startY);
    double getX() const;
    double getY() const;
    double getAngle() const;
    double getFov() const;

    void rotate(double deltaAngle);
    void move(double distance, const class Map& gameMap);
};