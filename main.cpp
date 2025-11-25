#include <iostream>

#include "Board.h"
#include "Game.h"

int main(){
    char playAgain = 'y';
    while (playAgain == 'y' || playAgain == 'Y'){
    Game game(6, 6, 5);
    game.runGame();

    std::cout << "Vill du spela igen? Svara y/Y: ";
    std::cin >> playAgain;

    }
    std::cout << "Tack för denna gång!\n" << std::endl;
    std::cout << "Avslutar programmet." << std::endl;

    return 0;
}