#ifndef CELL_H
#define CELL_H

struct Cell{
    bool isBomb = false;
    bool isRevealed = false;
    int surroundedBombs = 0;
    bool flagged = false;


};

#endif