//
// Created by orend on 6/17/2026.
//

#ifndef CHESS_QUEEN_H
#define CHESS_QUEEN_H
#include "Bishop.h"
#include "Rook.h"
#include "../Piece.h"


class Queen : public Rook, Bishop {
    public:
    Queen(int row, int col, bool isWhite) : Piece( row, col, isWhite), Rook(row, col, isWhite), Bishop(row, col, isWhite) {}
    bool canMoveTo(int _row, int _col, std::array<std::array<std::unique_ptr<Piece>, 8>, 8> &board) override;

protected:
    char representation() const override {
        return 'Q';
    }
};


#endif //CHESS_QUEEN_H
