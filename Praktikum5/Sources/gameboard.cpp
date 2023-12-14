// GameBoard.cpp

#include "GameBoard.h"
#include "ship.h"
#include <iostream>
#include <cstdlib>
#include <ctime>

GameBoard::GameBoard() {
    // Initialize the cheat sheet with 'no shot taken' ('.')
    for (int i = 0; i < 10; ++i) {
        for (int j = 0; j < 10; ++j) {
            m_enemyBoard[i][j] = '.';
        }
    }

    // Optionally, call randomPlaceShips() to randomly place ships on the board
    // Comment the line below if you don't want to place ships in the constructor
  //  randomPlaceShips();
}

void GameBoard::printBoard() {
    std::cout << "   0 1 2 3 4 5 6 7 8 9\n";
    for (int i = 0; i < 10; ++i) {
        std::cout << i << " ";
        for (int j = 0; j < 10; ++j) {
            char status = m_ships[j].hasPartIn(i, j);  m_ships[j].getPartIn(i, j) ; '.';
            std::cout << (status == 'S' ? 'O' : status) << " ";
        }
        std::cout << "\n";
    }
    std::cout << "\n";
}

void GameBoard::printEnemyBoard() {
    std::cout << "   0 1 2 3 4 5 6 7 8 9\n";
    for (int i = 0; i < 10; ++i) {
        std::cout << i << " ";
        for (int j = 0; j < 10; ++j) {
            char status = m_enemyBoard[i][j];
            std::cout << (status == 'X' ? 'T' : status) << " ";
        }
        std::cout << "\n";
    }
    std::cout << "\n";
}
