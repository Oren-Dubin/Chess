//
// Created by orend on 6/17/2026.
//
#include "../AuxFunctions.h"
#include "Queen.h"

bool Queen::canMoveTo(int _row, int _col, std::array<std::array<std::unique_ptr<Piece>, 8>, 8> &board) {
    assertIndices(_row, _col);
    return Rook::canMoveTo(_row, _col, board) || Bishop::canMoveTo(_row, _col, board);
}
