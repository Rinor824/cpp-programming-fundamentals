#include "gameboard.h"
#include <iostream>
#include <stdexcept>
#include <ctime>
using namespace std;

GameBoard::GameBoard() {
    for (auto &row : m_enemyBoard) {
        row.fill('.');
    }
}

void GameBoard::printBoard() {
    cout << "Player Board: " << endl;
    for (int row = 0; row < 10; ++row) {
        for (int col = 0; col < 10; ++col) {
            bool shipFound = false;
            for (size_t i = 0; i < m_ships.size(); ++i) {
                if (m_ships[i].hasPartIn(row, col)) {
                    shipFound = true;
                    const Part& part = m_ships[i].getPartIn(row, col);
                    if (part.isDamaged()) {
                        cout << (m_ships[i].isSunk() ? 'S' : 'X');
                    } else {
                        cout << i;
                    }
                    break;
                }
            }
            if (!shipFound) {
                cout << '.';
            }
        }
        cout << endl;
    }
}

void GameBoard::printEnemyBoard() {
    cout << "Opposing Board (Cheat Sheet): " << endl;
    for (const auto &row : m_enemyBoard) {
        for (char col : row) {
            cout << col;
        }
        cout << endl;
    }
}

bool GameBoard::hit(int row, int col) {
    for (auto &ship : m_ships) {
        if (ship.hasPartIn(row, col)) {
            ship.getPartIn(row, col).setDamaged();
            return true;
        }
    }
    return false;
}

void GameBoard::mark(int row, int col, bool wasHit) {
    m_enemyBoard[row][col] = wasHit ? 'X' : 'O';
}

void GameBoard::randomPlaceShips() {
    std::srand(std::time(nullptr));

    array<int, 10> shipLengths = {5, 4, 4, 3, 3, 3, 2, 2, 2, 2};

    for (int i = 0; i < shipLengths.size(); ++i) {
        bool placed = false;
        while (!placed) {
            int row = std::rand() % 10;
            int col = std::rand() % 10;
            Direction dir = static_cast<Direction>(std::rand() % 4);

            if (canPlaceShip(m_ships, row, col, shipLengths[i], dir)) {
                m_ships[i] = Ship(row, col, shipLengths[i], dir);
                placed = true;
            }
        }
    }
}

bool GameBoard::allShipsSunk() {
    for (auto &ship : m_ships) {
        if (!ship.isSunk()) {
            return false;
        }
    }
    return true;
}

bool GameBoard::canPlaceShip(array<Ship, 10> &ships, int row, int col, int length, Direction dir) {
    for (int i = 0; i < length; ++i) {
        int checkRow = row + (dir == Direction::south ? i : dir == Direction::north ? -i : 0);
        int checkCol = col + (dir == Direction::east ? i : dir == Direction::west ? -i : 0);

        if (checkRow < 0 || checkRow >= 10 || checkCol < 0 || checkCol >= 10) {
            return false;
        }

        for (Ship &ship : ships) {
            if (ship.hasPartIn(checkRow, checkCol)) {
                return false;
            }
        }
    }
    return true;
}
