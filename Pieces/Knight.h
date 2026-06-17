//
// Created by orend on 6/17/2026.
//

#ifndef CHESS_KNIGHT_H
#define CHESS_KNIGHT_H

#include "../Piece.h"

class Knight : public Piece{
    public:
    Knight(int row, int col, bool isWhite) : Piece(row, col, isWhite) {}
    bool canMoveTo(int _row, int _col, std::array<std::array<std::unique_ptr<Piece>, 8>, 8> &board) override;

protected:
    char representation() const override {
        return 'N';
    }
};


#endif //CHESS_KNIGHT_H
