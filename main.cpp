#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
#include <thread>
#include <chrono>
#include "connect.h"

using namespace std;

void cturn(Connect &game, string self, string opponent) {
    int cols = game.gety();

    for (int col = 0; col < cols; col++) {
        Connect cpy = game;
        if (cpy.aimove(col, self) && cpy.win(self)) {
            game.aimove(col, self);
            return;
        }
    }

    for (int col = 0; col < cols; col++) {
        Connect cpy = game;
        if (cpy.aimove(col, opponent) && cpy.win(opponent)) {
            game.aimove(col, self);
            return;
        }
    }

    int randCol = rand() % cols;
    while (!game.aimove(randCol, self)) {
        randCol = rand() % cols;
    }
}

int main() {
    srand(time(0));

    int rows = 0, cols = 0, n = 0, mode = 1;
    cout << "Enter number of rows: ";
    cin >> rows;
    cout << "Enter number of columns: ";
    cin >> cols;
    cout << "Enter number in a row to win: ";
    cin >> n;
    cout << "Enter 1 for Player vs Computer or 2 for Player vs. Player: ";
    cin >> mode;

    Connect game(rows, cols, n);

    while (true) {
        // Player 1 ("X")
        game.printboard();
        while (!game.move()) {
            cout << "Invalid column, try again.\n";
        }
        if (game.win("X")) {
            game.printboard();
            cout << "Player X wins!\n";
            break;
        }
        if (game.tie()) {
            game.printboard();
            cout << "It's a tie!\n";
            break;
        }

        // Player 2 / Computer ("O")
        if (mode == 1) {
            cout << "Computer's turn...\n";
            this_thread::sleep_for(500ms);
            cturn(game, "O", "X");
        } else {
            game.printboard();
            while (!game.move()) {
                cout << "Invalid column, try again.\n";
            }
        }

        if (game.win("O")) {
            game.printboard();
            cout << (mode == 1 ? "Computer (O) wins!\n" : "Player O wins!\n");
            break;
        }
        if (game.tie()) {
            game.printboard();
            cout << "It's a tie!\n";
            break;
        }
    }

    return 0;
}
