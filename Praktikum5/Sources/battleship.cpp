#include "battleship.h"
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

Battleship::Battleship(const std::string& player1Name, const std::string& player2Name)
    : m_players({Player(player1Name), Player(player2Name)}), m_boards() {}

void Battleship::play() {
    for (auto& board : m_boards) {
        board.randomPlaceShips();
    }

    bool gameEnd = false;
    int activePlayerIdx = std::rand() % 2;

    while (!gameEnd) {
        cout << "Player " << m_players[activePlayerIdx].getName() << " is taking a turn.\n";
        m_boards[activePlayerIdx].printBoard();
        m_boards[activePlayerIdx].printEnemyBoard();

        int row, col;
        cout << "Enter the row: ";
        cin >> row;
        cout << "Enter the column: ";
        cin >> col;

        bool hit = m_boards[1 - activePlayerIdx].hit(row, col);
        m_boards[activePlayerIdx].mark(row, col, hit);

        cout << (hit ? "Hit!\n" : "Missed.\n");

        gameEnd = m_boards[1 - activePlayerIdx].allShipsSunk();

        activePlayerIdx = 1 - activePlayerIdx;
    }

    cout << "Game over. Winner: " << m_players[activePlayerIdx].getName() << endl;
}
