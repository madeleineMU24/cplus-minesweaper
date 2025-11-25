#ifndef GAME_H
#define GAME_H

#include "Board.h"


class Game{
    public:
    Game(int rows, int cols, int bombs);

    void runGame();

    private:
    std::unique_ptr<Board> board;    
    bool gameOver = false;



};

#endif