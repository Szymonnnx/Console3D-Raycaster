#pragma once
#include <vector>
#include <string>

class Map {
private:
    int width;
    int height;
    std::vector<std::string> grid;

public:
    Map();
    int getWidth() const;
    int getHeight() const;
    bool isWall(double x, double y) const;
    void print2D() const; 
};