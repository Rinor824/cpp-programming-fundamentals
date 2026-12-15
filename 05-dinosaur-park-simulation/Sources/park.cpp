#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>
#include <algorithm>
#include "herbivoren.h"
#include "karnivoren.h"
#include "random.h"
#include "Dino.h"
#include "park.h"

Park::Park(        const string race,
                   double age,
                   double weight,
                   double weightMax,
                   double growthRate,
                   double chanceRepro,
                   double hide_chance,
                   Herbivoren hide
)
        : Dino(race,age,weight,weightMax,growthRate,chanceRepro,hide_chance) ,Herbivoren(hide)
           {
    weight = (rand() % 100 + 50) / 100.0 * weightMax; // Random initial weight between 50% and 150% of max weight
}

void passingTime(std::vector<Dino>& herbivoren, std::vector<Dino>& karnivoren);
void reproduce(Dino& parent, std::vector<Dino>& herbivoren, std::vector<Dino>& karnivoren);
void hunt(Dino& predator, std::vector<Dino>& herbivoren);
void dieOrReproduce(Dino& dino, std::vector<Dino>& herbivoren, std::vector<Dino>& karnivoren);
void printPopulation(const std::vector<Dino>& dinos);

const int timeSteps = 12;
const int maxPopulation = 100;


void passingTime(std::vector<Dino>& herbivoren, std::vector<Dino>& karnivoren) {
    for (auto& dino : herbivoren) {
        dino.age();
        dino.weight() == (1 + dino.growthRate());

        if (static_cast<double>(rand()) / RAND_MAX < dino.breed())  {
            reproduce(dino, herbivoren, karnivoren);
        }

        if (dino.age() > 10 || static_cast<double>(rand()) / RAND_MAX > dino.hide_chance()) {
            hunt(dino, herbivoren);
        }

        if (dino.age() > 20) {
            dieOrReproduce(dino, herbivoren, karnivoren);
        }
    }

    for (auto& dino : karnivoren) {
       // dino.age()++;
        dino.weight() == (1 + dino.growthRate());

        if (static_cast<double>(rand()) / RAND_MAX < dino.breed()) {
            reproduce(dino, herbivoren, karnivoren);
        }

        if (dino.age() > 10 || static_cast<double>(rand()) / RAND_MAX > dino.hide_chance()) {
            hunt(dino, herbivoren);
        }

        if (dino.age() > 20) {
            dieOrReproduce(dino, herbivoren, karnivoren);
        }
    }
}

void reproduce(Dino& parent, std::vector<Dino>& herbivoren, std::vector<Dino>& karnivoren) {
    if (parent.race() == "Parasaurolophus") {
        int numOffspring = 3;
        for (int i = 0; i < numOffspring; ++i) {
            herbivoren.push_back(Dino("Parasaurolophus", 1500, 0.2, 0.4, 0.85, 0.5, 0.5));
        }
    } else {
        karnivoren.push_back(Dino(parent.race(),parent.age(), parent.weight(), parent.weightMax(), parent.growthRate(), parent.chanceRepro(), parent.hide_chance() ));
    }
}

void hunt(Dino& predator, std::vector<Dino>& herbivoren) {
    for (auto it = herbivoren.begin(); it != herbivoren.end();) {
        if (static_cast<double>(rand()) / RAND_MAX < 0.5) {  // Assume 50% chance of successful hunt
            it = herbivoren.erase(it);
        } else {
            ++it;
        }
    }
}

void dieOrReproduce(Dino& dino, std::vector<Dino>& herbivoren, std::vector<Dino>& karnivoren) {
    if (static_cast<double>(rand()) / RAND_MAX < dino.breed()) {
        reproduce(dino, herbivoren, karnivoren);
    } else {
        auto& population = (dino.race() == "Parasaurolophus") ? herbivoren : karnivoren;

        // Manual search for the element in the population
        auto it = population.begin();
        while (it != population.end()) {
          /*  if (*it == dino) {
                // Element found, erase it and break out of the loop
                population.erase(it);*/
                break;
            }
            ++it;
        }
    }



void printPopulation(const std::vector<Dino>& dinos) {
    std::cout << "Population: ";
    for (Dino dino : dinos) {
        std::cout << dino.race() << " ";
    }
    std::cout << std::endl;
}


void Park::Pop(){
    std::vector<Dino> herbivoren;
    std::vector<Dino> karnivoren;

    for (int i = 0; i < timeSteps; ++i) {
        ::passingTime(herbivoren, karnivoren);
        ::printPopulation(herbivoren);
        ::printPopulation(karnivoren);

        if (herbivoren.size() + karnivoren.size() >= maxPopulation) {
            std::cout << "Maximum population reached. Simulation ending." << std::endl;
            break;
        }
    }

    //return 0;
}