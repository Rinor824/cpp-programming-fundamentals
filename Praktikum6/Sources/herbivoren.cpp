#include "herbivoren.h"
#include <iostream>
#include <stdexcept>
#include <ctime>
#include <random>
using namespace std;

int m_hidechance();

std::random_device rd;
std::mt19937 gen(rd());

Herbivoren::Herbivoren() : m_hidechance() {

}

    bool Herbivoren::hide() {

        if (hide()) {
            return true;
        } else {
            return false;
        }
    }


    int Brachiosaurus() {

        uniform_int_distribution<int> hidech(1, 2);
        int hideChance = hidech(gen);
        if (hideChance < 2) {
            return true;
        } else {
            return false;
        }
    }
    }

    int m_hidechance() {
        return hide();
    }

    int Parasaurolophus() {

        uniform_int_distribution<int> hidech(1, 4);
        int hideChance = hidech(gen);
        if (hideChance < 3) {
            Herbivoren::hide();
        } else {
            !Herbivoren::hide();
        }

    }