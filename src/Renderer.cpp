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
    double maxDepth = 16.0; // Maksymalna odległość wzroku gracza


    for (int x = 0; x < screenWidth; x++) {
        // Obliczamy kąt pojedynczego promienia dla danej kolumny
        double rayAngle = (playerAngle - fov / 2.0) + (static_cast<double>(x) / static_cast<double>(screenWidth)) * fov;

        double distanceToWall = 0.0;
        bool hitWall = false;


        double eyeX = std::cos(rayAngle);
        double eyeY = std::sin(rayAngle);


        while (!hitWall && distanceToWall < maxDepth) {
            distanceToWall += 0.05; // Krok promienia

            double testX = player.getX() + eyeX * distanceToWall;
            double testY = player.getY() + eyeY * distanceToWall;

            // Sprawdzamy czy promień uderzył w ścianę na mapie
            if (gameMap.isWall(testX, testY)) {
                hitWall = true;
            }
        }


        double correctedDistance = distanceToWall * std::cos(rayAngle - playerAngle);

 
        int ceiling = static_cast<int>(static_cast<double>(screenHeight / 2.0) - static_cast<double>(screenHeight) / correctedDistance);
        int floor = screenHeight - ceiling;


        for (int y = 0; y < screenHeight; y++) {
            if (y < ceiling) {
                screen[y * screenWidth + x] = ' '; // Sufit
            } 
            else if (y >= ceiling && y <= floor) {
                // Dobieramy znak ASCII w zależności od odległości (Cieniowanie)
                if (correctedDistance <= maxDepth / 4.0)      screen[y * screenWidth + x] = '#'; // Bardzo blisko
                else if (correctedDistance < maxDepth / 2.5)  screen[y * screenWidth + x] = 'X'; // Blisko
                else if (correctedDistance < maxDepth / 1.8)  screen[y * screenWidth + x] = 'x'; // Średnio
                else if (correctedDistance < maxDepth / 1.3)  screen[y * screenWidth + x] = '.'; // Daleko
                else                                          screen[y * screenWidth + x] = ' '; // Bardzo daleko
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