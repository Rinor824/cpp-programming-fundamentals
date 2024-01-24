#include "herbivoren.h"
#include <iostream>
#include "random.h"
using namespace std;

int m_hidechance();



Herbivoren::Herbivoren( const string race,
                        double age,
                        double weight,
                        double weightMax,
                        double growthRate,
                        double chanceRepro,
                        double hide_chance,
                        int hide)
        : Dino(race,age,weight,weightMax,growthRate,chanceRepro,hide_chance), m_hidechance(hidechance), hidechance(m_chancesuccess) {

}

    int Herbivoren::hide() {
        int hideChance = getRandom(1, 100);
        bool m_chancesuccess = false;
        int succees = m_chancesuccess * 100;
        if (hideChance <= succees) {
            return true;
        } else {
            return false;
        }

    }

//   const int hidechance() {
  //      return m_hidechance();
   // }
