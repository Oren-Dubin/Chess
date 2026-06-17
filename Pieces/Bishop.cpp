//
// Created by orend on 6/17/2026.
//

#include "Bishop.h"
#include "../AuxFunctions.h"

bool Bishop::canMoveTo(int _row, int _col, std::array<std::array<std::unique_ptr<Piece>, 8>, 8> &board) {
    assertIndices(_row, _col);
    if (std::abs(_row - row) != std::abs(_col - col)) return false;

    if (!board[_row][_col]->isEmpty() && sameColor(*board[_row][_col], *this)) return false;

    int rowDirection = row < _row ? 1 : -1;
    int colDirection = col < _col ? 1 : -1;
    int i = row + rowDirection;
    int j = col + colDirection;
    while (i != _row && j != _col) {
        if (!board[i][j]->isEmpty()) return false;
        i += rowDirection;
        j += colDirection;
    }

    return true;

}
