#include "Dino.h"
#include <iostream>
#include "random.h"
using namespace std;



Dino::Dino(        const string race,
                   double age,
                   double weight,
                   double weightMax,
                   double growthRate,
                   double chanceRepro,
                   double hide_chance

) : m_weight(weight),m_weightMax(weightMax)
{

}

const double Dino::growthRate() {
    return m_growthRate;
};
// The actually weight of the Dino
//

const double Dino::weight(){
    //Gewicht um die Wachstumsrate erhöhen
    if (m_weight < m_weightMax) {
        m_weight = m_weight + m_growthRate;
    }

    return m_weight;
}
// The max weight of the Dino
//

const double Dino::weightMax() const {
    return m_weightMax;

}
// The age of the Dino
//


const double Dino::age()  {
    bool dieOld = false;
    double growthRate = m_weightMax * m_growthRate;


    //Zu einem bestimmten Prozentsatz stirbt das Tier an Altersschwäche
    if (m_weight >= m_weightMax) {
        int Numb = m_chanceReprod * 100.0;
        int randomNumber = getRandom(1, 100);

        if (randomNumber <= Numb) {
            dieOld = true;
        } else {
            dieOld = false;
        }
    }

    return dieOld;
}

bool Dino::breed(){

bool breedsuccess;
    int percentageNumberSpace = m_chanceReprod * 100.0;
    int randomNumber = getRandom(1, 100);
    if (randomNumber <= percentageNumberSpace) {
        if (breedsuccess) {
            cout << "The dino attempted to breed but was unsuccessful." << endl;
            return false;
        } else {
            cout << "The dinosaur has successfully bred." << endl;
            return true;
        }
    }
};

const string Dino::race() {

return m_race;
}

const double Dino::hide_chance(){
    return m_hidechance;
}


const double Dino::chanceRepro(){
    return m_chanceReprod;
}