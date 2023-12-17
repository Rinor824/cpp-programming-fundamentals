#include "part.h"

Part::Part(int row, int col) : m_row(row), m_col(col), m_status(0) {
    // Constructor initializes m_row and m_col with the provided values
    // and sets m_status to 0 (undamaged) by default
}

bool Part::isDamaged() const {
    return m_status == 1;
}

void Part::setDamaged() {
    m_status = 1;
}

int Part::getRow() const {
    return m_row;
}

int Part::getCol() const {
    return m_col;
}

