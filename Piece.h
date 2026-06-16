#ifndef CHESS_PIECE_H
#define CHESS_PIECE_H
#include <memory>
#include <array>


class Piece {
public:
    virtual ~Piece() = default;
    Piece(const int row, const int col, const bool isWhite=true, const bool isEmpty=false) : _isEmpty(isEmpty), isWhite(isWhite), row(row), col(col) {}

    bool _isEmpty;
    bool isWhite;

    virtual bool canMoveTo(int a, int b, std::array<std::array<std::unique_ptr<Piece>, 8>, 8>& board) = 0;
    virtual void move(int a, int b, std::array<std::array<std::unique_ptr<Piece>, 8>, 8>& board) = 0;

    bool isEmpty() const {
        return _isEmpty;
    }

protected:
    int row, col;
};


#endif //CHESS_PIECE_H
