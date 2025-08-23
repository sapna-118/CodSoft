#include <iostream>
#include <array>
using namespace std;
char board[3][3];

void initBoard() {
    char c = '1';
    for (int i = 0; i < 3; ++i)
        for (int j = 0; j < 3; ++j)
            board[i][j] = c++;
}

void drawBoard() {
    cout << "\n";
    for (int i = 0; i < 3; ++i) {
        cout << " ";
        for (int j = 0; j < 3; ++j) {
            cout << board[i][j];
            if (j < 2) cout << " | ";
        }
        cout << "\n";
        if (i < 2) cout << "--+---+--\n";
    }
    cout << "\n";
}

bool makeMove(int pos, char player) {
    if (pos < 1 || pos > 9) return false;
    int r = (pos - 1) / 3;
    int c = (pos - 1) % 3;
    if (board[r][c] == 'X' || board[r][c] == 'O') return false;
    board[r][c] = player;
    return true;
}

bool checkWin(char player) {
    
    for (int i = 0; i < 3; ++i) {
        if (board[i][0] == player && board[i][1] == player && board[i][2] == player) return true;
        if (board[0][i] == player && board[1][i] == player && board[2][i] == player) return true;
    }
    
    if (board[0][0] == player && board[1][1] == player && board[2][2] == player) return true;
    if (board[0][2] == player && board[1][1] == player && board[2][0] == player) return true;
    return false;
}

bool boardFull() {
    for (int i = 0; i < 3; ++i)
        for (int j = 0; j < 3; ++j)
            if (board[i][j] != 'X' && board[i][j] != 'O') return false;
    return true;
}

int main() {
    initBoard();
    char currentPlayer = 'X';
    int move;
    cout << "Tic-Tac-Toe (2 players). X goes first.\n";

    while (true) {
        drawBoard();
        cout << "Player " << currentPlayer << ", enter position (1-9): ";
        if (!(cin >> move)) {
            cout << "Invalid input. Exiting.\n";
            return 0;
        }
        if (!makeMove(move, currentPlayer)) {
            cout << "Invalid move. Try again.\n";
            continue;
        }

        if (checkWin(currentPlayer)) {
            drawBoard();
            cout << "Player " << currentPlayer << " wins! Congratulations!\n";
            break;
        }

        if (boardFull()) {
            drawBoard();
            cout << "It's a draw!\n";
            break;
        }
        currentPlayer = (currentPlayer == 'X') ? 'O' : 'X';
    }
    cout << "Game over.\n";
    return 0;
}