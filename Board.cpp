#include <iostream>
#include <cstdlib> //för att få slumptal, för att placera ut bomber
#include <ctime> //srand, gör så att vi får olika placeringar på bomberna. hämtar tiden från systemklockan

#include "Board.h"

Board::Board(int rows, int cols) : board(rows, std::vector<Cell>(cols)){
std::srand(std::time(nullptr));
}

void Board::placeBombs(int numBombs){
    int rows = board.size();
    int cols = board[0].size();

    for (int n = 0; n < numBombs; ++n){
        int row, col;
        do {
            row = std::rand()% rows;
            col = std::rand()% cols;
        } while (board[row][cols].isBomb);
        board[row][col].isBomb = true;
    }
}

void Board::calcSurroundedBombs(){
    int rows = board.size();
    int cols = board[0].size();
    for (int i = 0; i < rows; ++i){
        for (int j = 0; j < cols; ++j){
            if (board[i][j].isBomb) continue;
                int bombCount = 0;
                for (int di = -1; di <= 1; ++di){ //det loopas igenom alla grannar men skippar sjävla cellen
                    for (int dj = -1; dj <= 1; ++dj){
                        if (di == 0 && dj == 0) continue;
                        int ni = i + di;
                        int nj = j + dj;
                        if (ni >= 0 && ni < rows && nj >= 0 && nj < cols){
                          if (board[ni][nj].isBomb){ //gör så att det inte kommer utanför spelplanen
                            ++ bombCount;
                        }
                    }
                }
            board[i][j].surroundedBombs = bombCount;
        }
    }
}
}

void Board::printBoard(){
std::cout << "+------- MINRÖJSPEL -------+" << std::endl;
std::cout << "    1   2   3   4   5   6" << std::endl;
std::cout <<"+--------------------------+" << std::endl;
char rowLetters[] = {'a', 'b', 'c', 'd', 'e', 'f'};

for (int i = 0; i < board.size(); ++i) {
    std::cout << rowLetters[i] << "|";

    for(int j = 0; j < board[i].size(); ++j){
        const Cell &cell = board[i][j];


        if (cell.isRevealed){
            if (cell.isBomb)
                std::cout << " o "; //själva bomberna
            else if (cell.surroundedBombs == 0)
                std::cout << " x "; //ruta du öppnat men den har ingen bomb eller omkringliggande bomber
            else
            std::cout << " " << cell.surroundedBombs << " "; //rutan med numret
        } else if(cell.flagged){
            std::cout << " F "; //en flaggad ruta
        } else {
            std::cout << "   "; //en inte öppnad ruta
        }
        std::cout << "|";
}
std::cout << std::endl;
std::cout << " ----|---|---|---|---|---|" << std::endl;
}
}

void Board::revealCell(int row, int col) {
    int rows = getRows();
    int cols = getCols();
    if (row < 0 || row >= rows || col < 0 || col >= cols )
    return;
    Cell &cell = board[row][col];
    if (cell.isRevealed || cell.flagged) 
    return;


    cell.isRevealed = true;
    if (cell.isBomb) {
        hitBomb = true;
    }
}

bool Board::allNonBombsRevealed() const{
int rows = getRows();
int cols = getCols();
for (int i = 0; i < rows; ++i){
    for (int j = 0; j < cols; ++j){
    if (!board[i][j].isBomb && !board[i][j].isRevealed){
    return false;
    }
}
}
    return true;
}


void Board::toggleFlag(int row, int col) {
    if (row < 0 || row >= getRows() || col < 0 || col >= getCols())
    return;

    Cell &cell = board[row][col];
    
    if (cell.isRevealed) return;

    cell.flagged = !cell.flagged;
}