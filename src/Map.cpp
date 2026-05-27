#include "Map.h"
#include <iostream>

Map::Map() {
    width = 16;
    height = 16;
    grid = {
        "################",
        "#..............#",
        "#...###........#",
        "#...#..........#",
        "#...#....####..#",
        "#........#..#..#",
        "#........####..#",
        "#..............#",
        "#....####......#",
        "#....#..#......#",
        "#....####......#",
        "#..............#",
        "#.......########",
        "#..............#",
        "#..............#",
        "################"
    };
}

int Map::getWidth() const { return width; }
int Map::getHeight() const { return height; }

bool Map::isWall(double x, double y) const {
    int mapX = static_cast<int>(x);
    int mapY = static_cast<int>(y);

    if (mapX < 0 || mapX >= width || mapY < 0 || mapY >= height) {
        return true;
    }

    return grid[mapY][mapX] == '#';
}

void Map::print2D() const {
    for (const auto& row : grid) {
        std::cout << row << "\n";
    }
}