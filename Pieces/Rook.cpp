//
// Created by orend on 6/17/2026.
//

#include "Rook.h"

#include "../AuxFunctions.h"

bool Rook::canMoveTo(int _row, int _col, std::array<std::array<std::unique_ptr<Piece>, 8>, 8> &board) {
    assertIndices(_row, _col);
    if (_row != row && _col != col) return false;
    if (_row == row && _col == col) return false;

    if (!board[_row][_col]->isEmpty() && sameColor(*board[_row][_col], *this)) return false;

    if (_row == row) {
        int start = std::min(_col, col);
        int end = std::max(_col, col);

        for (int i = start + 1; i < end; i++) {
            if (!board[row][i]->isEmpty()) return false;
        }
        return true;
    }

    int start = std::min(_row, row);
    int end = std::max(_row, row);

    for (int i = start + 1; i < end; i++) {
        if (!board[col][i]->isEmpty()) return false;
    }
    return true;

}
