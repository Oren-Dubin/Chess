//
// Created by orend on 6/17/2026.
//

#include "King.h"

#include "../AuxFunctions.h"

bool King::canMoveTo(int _row, int _col, std::array<std::array<std::unique_ptr<Piece>, 8>, 8> &board) {
    assertIndices(_row, _col);
    if (std::abs(_row - row) > 1 || std::abs(_col - col) > 1) return false;
    return board[_row][_col]->isEmpty() || !sameColor(*board[_row][_col], *this);
}