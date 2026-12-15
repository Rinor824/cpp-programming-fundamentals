#include "ship.h"
#include <stdexcept>
using namespace std;

Ship::Ship(){

}
Ship::Ship(int row, int col, int lengthOfShip, Direction direction){

    if (direction==Direction::north){
        for (int length = 0; length < lengthOfShip; length++){
            m_parts.push_back(Part(row, col));
            row--;
        }

    }
    else if (direction == Direction::east){
        for (int length = 0; length < lengthOfShip; length++){
            m_parts.push_back(Part(row, col));
            col++;
        }
    }
    else if (direction == Direction::south){
        for (int length = 0; length < lengthOfShip; length++){
            m_parts.push_back(Part(row, col));
            row++;
        }
    }
    else if (direction == Direction::west){
        for (int length = 0; length < lengthOfShip; length++){
            m_parts.push_back(Part(row, col));
            col--;
        }
    }

}
bool Ship::hasPartIn(int row, int col){
    for (Part part : m_parts){
        if (row == part.getRow() && col == part.getCol()){
            return true;
        }
    }

    return false;
}


bool Ship::isDamaged() {
    for (Part part : m_parts) {
        if (part.isDamaged()) {
            return true;
        }
    }
    return false;
}



    bool Ship::isSunk() {
        for (Part part : m_parts) {
            if (part.isDamaged()) {
                return true;
            }
        }
        return false;
    }



Part& Ship::getPartIn(int row, int col){
    for (Part& part : m_parts){
        if (row == part.getRow() && col == part.getCol()){
            return part;
        }
    }
    throw std::invalid_argument("Kein Schiffsteil an dieser Position");
}


