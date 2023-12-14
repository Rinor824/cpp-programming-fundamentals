#include "battleship.h"
#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;
// Konstruktor
Battleship::Battleship(const string& player1Name, const string& player2Name)
    : m_players({Player(player1Name), Player(player2Name)}), m_boards() {
}



// Spielfunktion
void Battleship::play() {
    // Initialisiere Spielbretter
    for (auto& board : m_boards) {
        board.randomPlaceShips();  // Platziere Schiffe zufällig
    }

    // Spielablauf
    bool gameEnd = false;
    int activePlayerIdx = std::rand() % 2;  // Zufällige Auswahl des aktiven Spielers

    while (!gameEnd) {
        // Zeige Spielbretter
        cout << "Spieler " << m_players[activePlayerIdx].getName() << " ist am Zug.\n";
        m_boards[activePlayerIdx].printBoard();
        m_boards[activePlayerIdx].printEnemyBoard();

        // Eingabe der Schusskoordinaten
        int row, col;
        cout << "Gib die Reihe an: ";
        cin >> row;
        cout << "Gib die Spalte an: ";
        cin >> col;

        // Schuss ausführen
        bool hit = m_boards[1 - activePlayerIdx].hit(row, col);
        m_boards[activePlayerIdx].mark(row, col, hit);
        if (hit) {
            cout << "Treffer!\n";
        } else {
            cout << "Verfehlt.\n";
        }

        // Überprüfen, ob das Spiel beendet ist
        gameEnd = m_boards[1 - activePlayerIdx].allShipsSunk();

        // Spieler wechseln
        activePlayerIdx = 1 - activePlayerIdx;
    }

    // Spielende
    cout << "Spiel beendet. Gewinner: " << m_players[1 - activePlayerIdx].getName() << std::endl;
}
