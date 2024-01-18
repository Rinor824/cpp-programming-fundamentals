#include "Dino.h"
#include <iostream>
#include <stdexcept>
#include <ctime>
#include <random>
using namespace std;

std::random_device rd;
std::mt19937 gen(rd());

Dino::Dino(int weight1, int weightMax1) : m_weight(weight1),m_weightMax(weightMax1)
{

}

int Dino::weight(){
    m_weight = 1;
}

int Dino::weightMax() const {
    return m_weightMax;

}
int Dino::age(){
    if (weight() < weightMax()){
        Dino::age() +1;
    }



    m_age = 1;
};

int Dino::die() const {
    if (m_age == 100) {
        int DinoName;
        cout << "The dino" <<DinoName << "died" << endl;
    }
}

bool Dino::breed(){

        uniform_int_distribution<int> breedCh(a, b );
        int breedChance = breedCh(gen);
        if (breedChance) {
            cout<< "The dino attempted to breed but was unsuccessful." <<endl;
            return false;
        } else {
            cout << "The dinosaur has successfully bred." << endl;
            return true;
        }

};

string raise(){

}