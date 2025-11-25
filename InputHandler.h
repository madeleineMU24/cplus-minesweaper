#ifndef INPUTHANDLER_H
#define INPUTHANDLER_H

#include <string>
#include "Board.h"

class InputHandler {
    public:
    InputHandler(Board& b) : board(b){}
    bool getInput (int& row, int& col, bool &flagging);

    private:
    Board& board;
};


#endif