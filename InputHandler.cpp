#include <iostream>
#include <cctype> //biblotek för tolower som gör ett tecken till en liten bokstav

#include "InputHandler.h"

bool InputHandler::getInput(int& row, int& col, bool &flagging){
    std::string input;
    std::cout << "Välj ruta eller 0 för att avsluta: ";
    std::cin >> input;

    if (input == "0") return true;

    flagging = false;

    if (input == "f") {
        std::cin >> input;
        flagging = true; //om man skriver f innan så blir det true och en flaggnign ist för ett val
    }

    if (input.size() < 2){
        std::cout << "Felaktig input. Välj mellan a-f & 1-6, och flagga med F\n";
        return false;
    }
    char rowChar = std::tolower(input[0]); //tolower räknar om a till en index
    row = rowChar - 'a';
    col = std::stoi(input.substr(1)) - 1; //stoi ändrar stringen till en int för att sen kunna veta indexen på valet så 1 blir 0

    if (row < 0 || row >= board.getRows() || col < 0 || col >= board.getCols()) {
        std::cout << "Ogiltligt val. Välj mellan a-f & 1-6\n";
        return false;
    }
    return false;
}