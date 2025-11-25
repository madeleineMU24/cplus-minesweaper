#include <iostream>
#include <cctype>

#include "InputHandler.h"

bool InputHandler::getInput(int& row, int& col, bool &flagging){
    std::string input;
    std::cout << "Välj ruta eller 0 för att avsluta: ";
    std::cin >> input;

    if (input == "0") return true;

    flagging = false;

    if (input == "f") {
        std::cin >> input;
        flagging = true;
    }

    if (input.size() < 2){
        std::cout << "Felaktig input. Välj mellan a-f & 1-6, och flagga med F\n";
        return false;
    }
    char rowChar = std::tolower(input[0]);
    row = rowChar - 'a';
    col = std::stoi(input.substr(1)) - 1;

    if (row < 0 || row >= board.getRows() || col < 0 || col >= board.getCols()) {
        std::cout << "Ogiltligt val. Välj mellan a-f & 1-6\n";
        return false;
    }
    return false;
}