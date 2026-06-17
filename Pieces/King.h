//
// Created by orend on 6/17/2026.
//

#ifndef CHESS_KING_H
#define CHESS_KING_H

#include "../Piece.h"


class King : public Piece {
public:
    King(int row, int col, bool isWhite) : Piece(row, col, isWhite) {}
    bool canMoveTo(int _row, int _col, std::array<std::array<std::unique_ptr<Piece>, 8>, 8> &board) override;

protected:
    char representation() const override {
        return 'K';
    }
};


#endif //CHESS_KING_H
