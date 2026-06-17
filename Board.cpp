#include "Board.h"


void Board::move(int fromRow, int fromCol, const int toRow, const int toCol) {
    if (!board[fromRow][fromCol]->canMoveTo(toRow, toCol, board)) {
        throw std::invalid_argument("Invalid move.");
    }
    board[fromRow][fromCol]->forceMove(toRow, toCol);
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

void Board::printBoard() const {
    for (int row = 7; row >= 0; row--) {
        for (int col = 0; col < 8; col++) {
            std::cout << board[row][col]->symbol() << " ";
        }
        std::cout << std::endl;
    }
    std::cout << std::endl;

}

void Board::castle(bool isWhite, bool isKingSide) {
    int row = isWhite ? 0 : 7;
    int rookCol = isKingSide ? 7 : 0;

}

bool Board::canBeCapturedBy(int row, int col, bool whiteCaptures) {
    bool wasEmpty = board[row][col]->isEmpty();
    if (wasEmpty) board[row][col] = std::make_unique<Queen>(row, col, !whiteCaptures);

    for (int r = 0; r < 8; r++) {
        for (int c = 0; c < 8; c++) {
            if (board[r][c]->isEmpty() || board[r][c]->isWhite != whiteCaptures) {
                continue;
            }
            try {
                if (board[r][c]->canMoveTo(row, col, board)) {
                    if (wasEmpty) board[row][col] = std::make_unique<Empty>(row, col);
                    return true;
                }
            }
            catch (const std::invalid_argument& e) {
                // Ignore invalid moves
            }
        }
    }
    if (wasEmpty) board[row][col] = std::make_unique<Empty>(row, col);
    return false;
}