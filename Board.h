#ifndef BOARD_H
#define BOARD_H

#include <vector>
#include "Cell.h"

class Board{
    public:
    Board(int wors, int cols);

    void printBoard();
    void placeBombs (int numBombs);
    void calcSurroundedBombs();
    void revealCell(int row, int col);
    bool allNonBombsRevealed() const;

    void toggleFlag(int row, int col);

    int getRows() const {return board.size(); }
    int getCols() const {return board[0].size(); }

    bool hitBomb = false;

    private:
    std::vector<std::vector<Cell>> board;

};




#endif