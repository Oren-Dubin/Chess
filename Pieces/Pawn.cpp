//
// Created by orend on 6/16/2026.
//

#include "Pawn.h"
// to be implemented: pins
bool Pawn::canMoveTo(int _row, int _col, std::array<std::array<std::unique_ptr<Piece>, 8>, 8>& board) {
    int next = isWhite ? row + 1 : row - 1;
    if (_row != next) return false;
    if (_col != col + 1 && _col != col - 1 && _col != col) return false;

    if (_col == col + 1) {
        return board[_row][_col]->isEmpty();
    }

    return !board[_row][_col]->isEmpty();
}

void Pawn::move(int _row, int _col, std::array<std::array<std::unique_ptr<Piece>, 8>, 8> &board) {
    int x = 2;
}
