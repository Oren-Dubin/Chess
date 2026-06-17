
#ifndef CHESS_BOARD_H
#define CHESS_BOARD_H
#include "Piece.h"
#include "Pieces/Bishop.h"
#include "Pieces/Pawn.h"
#include "Pieces/Empty.h"
#include "Pieces/Rook.h"
#include "Pieces/Queen.h"
#include "Pieces/Knight.h"
#include "Pieces/King.h"
#include <array>
#include <memory>
#include <iostream>

class Board {
public:
    Board();

    // board is structured as follows: board[0][0] = a1. board[0][7] = h1
    std::array<std::array<std::unique_ptr<Piece>, 8>, 8> board;

    void move(int fromRow, int fromCol, int toRow, int toCol);
    void printBoard() const;

    void castle(bool isWhite, bool isKingSide);

    bool canBeCapturedBy(int row, int col, bool whiteCaptures);
};


#endif //CHESS_BOARD_H
