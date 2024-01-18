#include "karnivoren.h"
#include "Dino.h"
#include <iostream>
#include <stdexcept>
#include <ctime>
#include <random>
using namespace std;

std::random_device rd;
std::mt19937 gen(rd());


Karnivoren::Karnivoren() {}

bool hunt() {
    std::uniform_int_distribution<int> huntCh(1, 2);
    int huntChance = huntCh(gen);

    if (huntChance <= 2) {
        // Successful hunt
        std::cout << "Hunt successful!" << std::endl;
        return true;
    } else {
        // Unsuccessful hunt
        std::cout << "Hunt unsuccessful." << std::endl;
        return false;

    }
}

