#ifndef CHESS_PAWN_H
#define CHESS_PAWN_H

#include "../Piece.h"


class Pawn : public Piece{
    public:
        Pawn(int row, int col, bool isWhite) : Piece(row, col, isWhite) {}
        bool canMoveTo(int _row, int _col, std::array<std::array<std::unique_ptr<Piece>, 8>, 8>& board) override;
        void move(int _row, int _col, std::array<std::array<std::unique_ptr<Piece>, 8>, 8>& board) override;

};


#endif //CHESS_PAWN_H
