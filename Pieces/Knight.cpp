//
// Created by orend on 6/17/2026.
//

#include "Knight.h"
#include "../AuxFunctions.h"

bool Knight::canMoveTo(int _row, int _col, std::array<std::array<std::unique_ptr<Piece>, 8>, 8> &board) {
    assertIndices(_row, _col);
    if (!board[_row][_col]->isEmpty() && sameColor(*board[_row][_col], *this)) return false;

    int rowDiff = std::abs(_row - row);
    int colDiff = std::abs(_col - col);
    return rowDiff == 1 && colDiff == 2 || rowDiff == 2 && colDiff == 1;
}