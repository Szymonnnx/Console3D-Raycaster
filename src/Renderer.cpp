#include "Renderer.h"
#include <iostream>
#include <cmath>
#include <vector>
#include <string>

Renderer::Renderer(int width, int height) : screenWidth(width), screenHeight(height) {}

void Renderer::render(const Player& player, const Map& gameMap) {

    std::vector<char> screen(screenWidth * screenHeight, ' ');

    double fov = player.getFov();
    double playerAngle = player.getAngle();
    double maxDepth = 16.0;


    for (int x = 0; x < screenWidth; x++) {
        double rayAngle = (playerAngle - fov / 2.0) + (static_cast<double>(x) / static_cast<double>(screenWidth)) * fov;

        double distanceToWall = 0.0;
        bool hitWall = false;


        double eyeX = std::cos(rayAngle);
        double eyeY = std::sin(rayAngle);


        while (!hitWall && distanceToWall < maxDepth) {
            distanceToWall += 0.05;

            double testX = player.getX() + eyeX * distanceToWall;
            double testY = player.getY() + eyeY * distanceToWall;

            if (gameMap.isWall(testX, testY)) {
                hitWall = true;
            }
        }


        double correctedDistance = distanceToWall * std::cos(rayAngle - playerAngle);

 
        int ceiling = static_cast<int>(static_cast<double>(screenHeight / 2.0) - static_cast<double>(screenHeight) / correctedDistance);
        int floor = screenHeight - ceiling;


        for (int y = 0; y < screenHeight; y++) {
            if (y < ceiling) {
                screen[y * screenWidth + x] = ' ';
            } 
            else if (y >= ceiling && y <= floor) {
                if (correctedDistance <= maxDepth / 4.0)      screen[y * screenWidth + x] = '#'; 
                else if (correctedDistance < maxDepth / 2.5)  screen[y * screenWidth + x] = 'X';
                else if (correctedDistance < maxDepth / 1.8)  screen[y * screenWidth + x] = 'x';
                else if (correctedDistance < maxDepth / 1.3)  screen[y * screenWidth + x] = '.';
                else                                          screen[y * screenWidth + x] = ' ';
            } 
            else {

                double b = 1.0 - (static_cast<double>(y) - screenHeight / 2.0) / (screenHeight / 2.0);
                if (b < 0.25)      screen[y * screenWidth + x] = 'i';
                else if (b < 0.5)  screen[y * screenWidth + x] = '-';
                else if (b < 0.75) screen[y * screenWidth + x] = '.';
                else               screen[y * screenWidth + x] = ' ';
            }
        }
    }


    std::cout << "\x1b[H";


    std::string outputBuffer(screen.begin(), screen.end());
    for (int i = screenHeight - 1; i >= 0; i--) {
        outputBuffer.insert(i * screenWidth, "\n");
    }
    std::cout << outputBuffer;
}
