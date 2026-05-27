#include <iostream>
#include "Map.h"
#include "Player.h"

int main() {
    Map gameMap;
    Player player(2.5, 2.5);

    std::cout << "=======================================\n";
    std::cout << "  Console 3D Raycaster - Skeleton Test \n";
    std::cout << "=======================================\n\n";

    std::cout << "Player initialized at position: (" << player.getX() << ", " << player.getY() << ")\n";
    std::cout << "Player Field of View (FOV): " << player.getFov() << " radians\n\n";

    std::cout << "Printing 2D Map Layout:\n";
    gameMap.print2D();

    std::cout << "\n[SUCCESS] Engine backbone compiled and running fine!\n";
    return 0;
}