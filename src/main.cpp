#include <iostream>
#include <conio.h> 
#include "Map.h"
#include "Player.h"
#include "Renderer.h"

int main() {
    int screenWidth = 120;
    int screenHeight = 40;

    Map gameMap;
    Player player(2.5, 2.5); 
    Renderer renderer(screenWidth, screenHeight);

    bool running = true;

    std::cout << "Controls: W/S - Move, A/D - Rotate, Q - Quit\n";
    std::cout << "Press any key to start the engine...";
    _getch(); 

    while (running) {

        renderer.render(player, gameMap);


        if (_kbhit()) {
            char key = _getch();

            switch (key) {
                case 'w': case 'W':
                    player.move(0.2, gameMap); 
                    break;
                case 's': case 'S':
                    player.move(-0.2, gameMap); 
                    break;
                case 'a': case 'A':
                    player.rotate(-0.1); 
                    break;
                case 'd': case 'D':
                    player.rotate(0.1); 
                    break;
                case 'q': case 'Q':
                    running = false; 
                    break;
            }
        }
    }

    std::cout << "\nEngine closed gracefully. Thank you for playing!\n";
    return 0;
}