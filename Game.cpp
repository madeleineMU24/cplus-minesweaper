#include <iostream>
#include <memory>

#include "Board.h"
#include "Game.h"
#include "InputHandler.h"


Game::Game(int rows, int cols, int bombs){
    board = std::make_unique<Board>(rows, cols);

    board->placeBombs(bombs);
    board->calcSurroundedBombs();
}

void Game::runGame(){
    InputHandler inputHandler(*board);
    while (!gameOver){
        board->printBoard();

        int row, col;
        bool flagging;


        if (inputHandler.getInput(row, col, flagging)) {
            gameOver = true;
            break;
        }

        if (flagging){
            board->toggleFlag(row, col);
            continue;
        }

        board->revealCell(row, col);

        if (board->hitBomb){
            std::cout << "\nBOOM! Du sprängdes!\n";
            board->printBoard();
            gameOver = true;
        }
        if (board->allNonBombsRevealed()){
            std::cout << "\nGrattis! Du klarade dig utan att sprängas!\n";
            board->printBoard();
            gameOver = true;
        }
    }
}