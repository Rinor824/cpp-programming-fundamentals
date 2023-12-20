#include "player.h"
#include <iostream>

using namespace std;
Player::Player(const string& playerName) : m_gamesWon(0), m_gamesLost(0), m_playerName(playerName)
{

}
string Player::getName()   {

   // cout << "Hello\n"<<endl;
    return m_playerName;
}
int Player::getGamesPlayed() const{
    cout<<"You have played"<<endl;
    return m_gamesWon + m_gamesLost;

}

int Player::getGamesWon() const{

    cout << "You have won " <<endl;
    return m_gamesWon;
    cout << "Matches" <<endl;
}

int Player::getGamesLost() const{
    cout << "You lost" <<endl;
    return m_gamesLost;
    cout << "Matches"  <<endl;
}
void Player::addGameWon(){
    cout << "You won a game" <<endl;
    m_gamesWon++;
}

void Player::addGameLost(){
    cout << "You lost a game" <<endl;
    m_gamesLost++;
}
