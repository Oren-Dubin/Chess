//
// Created by orend on 6/16/2026.
//

#include "Board.h"
#include "Aux.h"
#include <iostream>
#include "Piece.h"
#include "Pieces/Pawn.h"
#include "Pieces/Empty.h"

int main() {
    Pawn p(0, 0, true);
    Pawn q(1, 1, false);
    std::cout << sameColor(p,q);
}
