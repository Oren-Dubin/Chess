//
// Created by orend on 6/16/2026.
//

#include "Pawn.h"
#include <stdexcept>
#include "../AuxFunctions.h"

// to be implemented: pins
bool Pawn::canMoveTo(int _row, int _col, std::array<std::array<std::unique_ptr<Piece>, 8>, 8> &board) {
    assertIndices(_row, _col);
    int direction = isWhite ? 1 : -1;
    if (_col == col && _row == row + direction && board[_row][_col]->isEmpty()) {
        return true; // Move forward one square
    }
    if (_col == col && _row == row + 2 * direction && board[_row][_col]->isEmpty() && board[row + direction][col]->isEmpty() && ((isWhite && row == 1) || (!isWhite && row == 6))) {
        return true; // Move forward two squares from starting position
    }

    if (_row == row + direction && (_col == col + 1 || _col == col - 1)) { // Capture
        return !sameColor(*board[_row][_col], *this);
    }

    return false;
}

