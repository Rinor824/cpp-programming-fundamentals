#include <array>
#include <iomanip>
#include <iostream>
#include "defi.h"


using namespace std;
using std::array;

int Player = 0;
int PlayerChoice;
int remainingSafeFields;

struct Cell {
    int status;
    int mineCount;
};

constexpr size_t row = 12;
constexpr size_t col = 12;
array<array<Cell, row>, col> field;

void initialize(int mineCount) {
    remainingSafeFields = 12 * 12 - mineCount;

    for (int i = 0; i < 12; ++i) {
        for (int j = 0; j < 12; ++j) {
            field[i][j].status = hidden;
            field[i][j].mineCount = 0;
        }
    }

    // Randomly distribute mines
    srand(static_cast<unsigned int>(time(nullptr)));
    for (int minesPlaced = 0; minesPlaced < mineCount; ++minesPlaced) {
        int x = rand() % 12;
        int y = rand() % 12;

        while (field[x][y].status == mine) {
            x = rand() % 12;
            y = rand() % 12;
        }

        field[x][y].status = mine;
    }
}


void display(bool debug) {


    cout << "";
    for (int i = 0; i <= 12; ++i) {
        cout << setw(2) << i << "  "; //number cout 1 to 12
    }
    cout << endl;

    for (int i = 0; i < 12; ++i) {
        cout << setw(3) << i + 1 << " ";

        for (int j = 0; j < 12; ++j) {

            if (field[i][j].status == revealed) {
                if (field[i][j].mineCount == 0) {
                    cout << " .  ";
                } else {
                    cout << setw(2) << field[i][j].mineCount << " ";
                }
            } else {
                if (debug && field[i][j].status == mine) {
                    cout << " X  ";
                } else {
                    cout << " *  ";
                }
            }
        }
        cout << endl;
    }
    cout << "------------------------" << endl;



}

bool getUserInput(bool debug) {
    while (true) {
        int row, col;
        cout << "Enter row and column (1-12, space separated): ";
        cin >> row >> col;

        if (row >= 1 && row <= 12 && col >= 1 && col <= 12 ) {
            if (field[row - 1][col - 1].status == mine) {
                display(true);
                cout << "BOOM! You hit a mine. Game over!\n";
                return false; // End the game
            } else {
                field[row - 1][col - 1].status = revealed;
                return true;
            }
        } else {
            cout << "Invalid input. Try again.\n";

        }
    }
}


bool revealedEmptyNeighbour(int x, int y) {
    if (field[x][y].status == mine) {
        return false; // Stop revealing if the current cell is a mine
    }

    for (int dx = -1; dx <= 1; ++dx) {
        for (int dy = -1; dy <= 1; ++dy) {
            int ni = x + dx;
            int nj = y + dy;

            if (ni >= 0 && ni < 12 && nj >= 0 && nj < 12 &&
                field[ni][nj].status == revealed && field[ni][nj].mineCount == 0) {
                return true;
            }
            if (ni >= 0 && ni < 12 && nj >= 0 && nj < 12 && field[ni][nj].status == mine) {
                ++field[x][y].mineCount;
            }
        }
    }

    return false;
}


bool checkNeighbours(int& remainingHidden) {
    bool boardChanged = false;

    for (int i = 0; i < 12; ++i) {
        for (int j = 0; j < 12; ++j) {
            field[i][j].mineCount = 0;
            if (field[i][j].status == hidden) {
                if (revealedEmptyNeighbour(i, j)) {
                    field[i][j].status = revealed;
                    boardChanged = true;
                    --remainingHidden;
                    --remainingSafeFields;

                }
            }
        }
    }

    return boardChanged;
}



int main() {
    int remainingHidden = 12 * 12 - 20; // Assuming 12x12 board with 20 mines
    initialize(20); // Adjust the mine count as needed

    while (remainingHidden > 0) {
        display(false); // Display the board without showing mines for the player
        if (!getUserInput(false)) {
            break;
        }
        else if (!checkNeighbours(remainingHidden)) {
            display(false); // Display the final state of the board
            cout << "Congratulations! You won!\n";
            break;
        }
        cout << "Verbleibende harmlose Felder: " << remainingSafeFields << endl;
    }

}
