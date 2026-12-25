/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <iostream>
#include <cstdlib>

using namespace std;

class TicTacToe {
private:
    char board[9];
    int player;

    void clearScreen() {
#ifdef _WIN32
        system("cls");
#else
        system("clear");
#endif
    }

    void printBoard() {
        clearScreen();
        cout << "-- Tic Tac Toe -- CSIE@CGU" << endl;
        cout << "Player 1 (X)  -  Player 2 (O)" << endl << endl;

        cout << "     █     █     " << endl;
        cout << "  " << board[0] << "  █  " << board[1] << "  █  " << board[2] << "  " << endl;
        cout << "     █     █     " << endl;
        cout << "▄▄▄▄▄▄▄▄▄▄▄▄▄▄▄▄▄" << endl;
        cout << "     █     █     " << endl;
        cout << "  " << board[3] << "  █  " << board[4] << "  █  " << board[5] << "  " << endl;
        cout << "     █     █     " << endl;
        cout << "▄▄▄▄▄▄▄▄▄▄▄▄▄▄▄▄▄" << endl;
        cout << "     █     █     " << endl;
        cout << "  " << board[6] << "  █  " << board[7] << "  █  " << board[8] << "  " << endl;
        cout << "     █     █     " << endl << endl;
    }

    int checkWin() {
        int winPatterns[8][3] = {
            {0, 1, 2}, {3, 4, 5}, {6, 7, 8}, // 橫排
            {0, 3, 6}, {1, 4, 7}, {2, 5, 8}, // 直排
            {0, 4, 8}, {2, 4, 6}             // 斜線
        };

        for (int i = 0; i < 8; i++) {
            if (board[winPatterns[i][0]] == board[winPatterns[i][1]] &&
                board[winPatterns[i][1]] == board[winPatterns[i][2]]) {
                return 1; // 有人獲勝
            }
        }

        for (int i = 0; i < 9; i++) {
            if (board[i] != 'X' && board[i] != 'O') {
                return -1; // 還有空格，遊戲繼續
            }
        }

        return 0; // 格子全滿且無人獲勝，平手
    }

public:
    TicTacToe() {
        for (int i = 0; i < 9; i++) {
            board[i] = '1' + i;
        }
        player = 1;
    }

    void run() {
        int status = -1;
        int choice;
        bool invalidInput = false;

        while (status == -1) {
            printBoard();

            if (invalidInput) {
                cout << "請重新輸入下一步" << endl;
                invalidInput = false;
            }

            cout << "Player " << player << ", 請輸入『1-9』的數字：";
            cin >> choice;

            // 檢查輸入是否為非數字、超出 1-9 範圍，或該格已被佔用
            if (cin.fail() || choice < 1 || choice > 9 ||
                board[choice - 1] == 'X' || board[choice - 1] == 'O') {
                cin.clear();
                cin.ignore(10000, '\n');
                invalidInput = true;
                continue;
            }

            board[choice - 1] = (player == 1) ? 'X' : 'O';
            status = checkWin();

            if (status == -1) {
                player = (player == 1) ? 2 : 1;
            }
        }

        printBoard();
        if (status == 1) {
            cout << "==>Player " << player << " win" << endl;
        } else {
            cout << "==>Game draw" << endl;
        }
    }
};

int main() {
    TicTacToe game;
    game.run();
    return 0;
}