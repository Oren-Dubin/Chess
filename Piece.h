#ifndef CHESS_PIECE_H
#define CHESS_PIECE_H
#include <memory>
#include <array>
#include <stdexcept>


class Piece {
public:
    virtual ~Piece() = default;
    Piece(const int row, const int col, const bool isWhite=true, const bool isEmpty=false) : _isEmpty(isEmpty), isWhite(isWhite), hasMoved(false), row(row), col(col) {}

    bool _isEmpty;
    bool isWhite;

    virtual bool canMoveTo(int _row, int _col, std::array<std::array<std::unique_ptr<Piece>, 8>, 8>& board) = 0;

    bool isEmpty() const {
        return _isEmpty;
    }

    void assertIndices(int _row, int _col) const {
        if (_row < 0 || _row > 7 || _col < 0 || _col > 7) {
            throw std::out_of_range("Row and column indices must be between 0 and 7.");
        }
        if (_row == row && _col == col) {
            throw std::invalid_argument("Cannot move to the same square.");
        }
    }

    void forceMove(const int _row, const int _col) {
        assertIndices(_row, _col);
        row = _row;
        col = _col;
        hasMoved = true;
    }


    char symbol() const {
        char rep = representation();
        return isWhite ? rep : std::tolower(rep);
    }
    bool getHasMoved() const {
        return hasMoved;
    }

protected:
    int row, col;
    virtual char representation() const = 0;

private:
    bool hasMoved;
};


#endif //CHESS_PIECE_H
