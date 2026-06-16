//
// Created by orend on 6/16/2026.
//
#include <iostream>
#include <stdexcept>

#include "Piece.h"

bool sameColor(const Piece& a, const Piece& b) {
    if (a.isEmpty() || b.isEmpty()) {
        throw std::invalid_argument("Empty square");
    }
    return a.isWhite == b.isWhite;
}
