#include "Board.h"


void Board::move(int fromRow, int fromCol, const int toRow, const int toCol) {
    board[fromRow][fromCol]->move(toRow, toCol);
    board[toRow][toCol] = std::move(board[fromRow][fromCol]);
    board[fromRow][fromCol] = std::make_unique<Empty>(fromRow, fromCol);
}

Board::Board() {
    for (int row = 0; row < 8; row++) {
        for (int col = 0; col < 8; col++) {
            board[row][col] = std::make_unique<Empty>(row, col);
        }
    }
    for (int color = 0; color <= 1; color++) {
        board[color * 7][0] = std::make_unique<Rook>(color * 7, 0, color == 0);
        board[color * 7][7] = std::make_unique<Rook>(color * 7, 7, color == 0);

        board[color * 7][1] = std::make_unique<Knight>(color * 7, 1, color == 0);
        board[color * 7][6] = std::make_unique<Knight>(color * 7, 6, color == 0);

        board[color * 7][2] = std::make_unique<Bishop>(color * 7, 2, color == 0);
        board[color * 7][5] = std::make_unique<Bishop>(color * 7, 5, color == 0);

        board[color * 7][3] = std::make_unique<Queen>(color * 7, 3, color == 0);
        board[color * 7][4] = std::make_unique<King>(color * 7, 4, color == 0);

        for (int col = 0; col < 8; col++) {
            board[1 + color * 5][col] = std::make_unique<Pawn>(1 + color * 5, col, color == 0);
        }
    }
}
