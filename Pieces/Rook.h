//
// Created by orend on 6/17/2026.
//

#ifndef CHESS_ROOK_H
#define CHESS_ROOK_H

#include "../Piece.h"


class Rook : virtual public Piece {
    public:
    Rook(int row, int col, bool isWhite) : Piece(row, col, isWhite) {}
    bool canMoveTo(int _row, int _col, std::array<std::array<std::unique_ptr<Piece>, 8>, 8> &board) override;

protected:
    char representation() const override {
        return 'R';
    }
};


#endif //CHESS_ROOK_H
