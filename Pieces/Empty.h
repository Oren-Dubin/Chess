#ifndef CHESS_EMPTY_H
#define CHESS_EMPTY_H
#include <stdexcept>

#include "../Piece.h"


class Empty : public Piece {
public:
    Empty(int row, int col) : Piece(row, col, true, true) {}
    bool canMoveTo(int a, int b, std::array<std::array<std::unique_ptr<Piece>, 8>, 8> &board) override {
        throw std::logic_error("canMoveTo on Empty.");
    }
    void move(int a, int b, std::array<std::array<std::unique_ptr<Piece>, 8>, 8> &board) override {
        throw std::logic_error("canMoveTo on Empty.");
    }
};


#endif //CHESS_EMPTY_H
