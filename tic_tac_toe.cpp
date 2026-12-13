#include <iostream>
#include <limits>
#include <string>

constexpr int BOARD_SIZE = 3;

void resetBoard(char board[BOARD_SIZE][BOARD_SIZE]) {
    for (int r = 0; r < BOARD_SIZE; ++r) {
        for (int c = 0; c < BOARD_SIZE; ++c) {
            board[r][c] = ' ';
        }
    }
}

void printBoard(const char board[BOARD_SIZE][BOARD_SIZE]) {
    std::cout << "\n    1   2   3\n";
    std::cout << "  +---+---+---+\n";
    for (int r = 0; r < BOARD_SIZE; ++r) {
        std::cout << (r + 1) << " |";
        for (int c = 0; c < BOARD_SIZE; ++c) {
            std::cout << ' ' << board[r][c] << " |";
        }
        std::cout << "\n  +---+---+---+\n";
    }
    std::cout << '\n';
}

bool checkWin(const char board[BOARD_SIZE][BOARD_SIZE], char player) {
    // Check 3 rows and 3 columns
    for (int i = 0; i < BOARD_SIZE; ++i) {
        if (board[i][0] == player && board[i][1] == player && board[i][2] == player) {
            return true;
        }
        if (board[0][i] == player && board[1][i] == player && board[2][i] == player) {
            return true;
        }
    }

    // Check 2 diagonals
    if (board[0][0] == player && board[1][1] == player && board[2][2] == player) {
        return true;
    }
    if (board[0][2] == player && board[1][1] == player && board[2][0] == player) {
        return true;
    }

    return false;
}

bool isBoardFull(const char board[BOARD_SIZE][BOARD_SIZE]) {
    for (int r = 0; r < BOARD_SIZE; ++r) {
        for (int c = 0; c < BOARD_SIZE; ++c) {
            if (board[r][c] == ' ') {
                return false;
            }
        }
    }
    return true;
}

bool promptMove(const char board[BOARD_SIZE][BOARD_SIZE], char player, int& outRow, int& outCol) {
    while (true) {
        std::cout << "Player " << player << ", enter row and column (1-3 1-3): ";
        int row = 0;
        int col = 0;

        if (!(std::cin >> row >> col)) {
            if (std::cin.eof()) {
                return false;
            }
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cout << "Invalid input. Please enter two numbers between 1 and 3.\n";
            continue;
        }

        if (row < 1 || row > BOARD_SIZE || col < 1 || col > BOARD_SIZE) {
            std::cout << "Move is outside the board. Row and column must be between 1 and 3.\n";
            continue;
        }

        if (board[row - 1][col - 1] != ' ') {
            std::cout << "Square (" << row << ", " << col << ") is already taken. Choose another.\n";
            continue;
        }

        outRow = row - 1;
        outCol = col - 1;
        return true;
    }
}

void printScore(int scoreX, int scoreO, int draws) {
    std::cout << "Score -> X: " << scoreX << " | O: " << scoreO << " | Draws: " << draws << "\n\n";
}

bool askPlayAgain() {
    while (true) {
        std::cout << "Play a new game? (y/n): ";
        std::string response;
        if (!(std::cin >> response)) {
            return false;
        }
        if (response == "y" || response == "Y" || response == "yes" || response == "YES") {
            return true;
        }
        if (response == "n" || response == "N" || response == "no" || response == "NO") {
            return false;
        }
        std::cout << "Please enter 'y' or 'n'.\n";
    }
}

int main() {
    char board[BOARD_SIZE][BOARD_SIZE];
    int scoreX = 0;
    int scoreO = 0;
    int draws = 0;

    std::cout << "=== Two-Player Tic-Tac-Toe ===\n";

    bool keepPlaying = true;
    while (keepPlaying) {
        resetBoard(board);
        char currentPlayer = 'X';

        while (true) {
            printBoard(board);

            int row = 0;
            int col = 0;
            if (!promptMove(board, currentPlayer, row, col)) {
                std::cout << "\nInput closed. Exiting game.\n";
                return 0;
            }

            board[row][col] = currentPlayer;

            if (checkWin(board, currentPlayer)) {
                printBoard(board);
                std::cout << "Player " << currentPlayer << " wins!\n";
                if (currentPlayer == 'X') {
                    ++scoreX;
                } else {
                    ++scoreO;
                }
                printScore(scoreX, scoreO, draws);
                break;
            }

            if (isBoardFull(board)) {
                printBoard(board);
                std::cout << "It's a draw!\n";
                ++draws;
                printScore(scoreX, scoreO, draws);
                break;
            }

            currentPlayer = (currentPlayer == 'X') ? 'O' : 'X';
        }

        keepPlaying = askPlayAgain();
    }

    std::cout << "Thanks for playing!\n";
    return 0;
}
