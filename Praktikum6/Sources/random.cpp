//
// Created by janbr on 23.01.2024.
//


#include "random.h"

#include <random>

std::random_device rd;

//Implementierung

int getRandom(int low, int up) {
    std::uniform_int_distribution < int > dist(low, up);
    return dist(rd);
}