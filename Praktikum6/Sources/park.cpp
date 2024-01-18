#include "park.h"
#include "herbivoren.h"
#include "karnivoren.h"
#include <iostream>
#include <vector>
using std::vector;

using namespace std;

Park::Park(int brachiosaurCount, int parasaurolophusCount, int tRexCount, int raptorCount)
        : herbivores(herbivores), carnivores(carnivores) {


    int Park::passingTime() {
        // Aging and reproduction for herbivores
        for (auto &herbivore: herbivores) {
            herbivore.age();
            if (herbivore.isReadyToReproduce()) {
                // Assuming reproduction results in 3 offspring for Parasaurolophusse
                int offspringCount = (herbivore.getType() == "Parasaurolophus") ? 3 : 1;
                for (int i = 0; i < offspringCount; ++i) {
                    herbivores.push_back(herbivore.reproduce());
                }
            }
        }

        // Aging and reproduction for carnivores
        for (auto &carnivore: carnivores) {
            carnivore.age();
            if (carnivore.isReadyToReproduce()) {
                carnivores.push_back(carnivore.reproduce());
            }
            // Assuming carnivores hunt for food (you need to implement the hunting logic)
            if (!carnivore.hunt(herbivores)) {
                // Carnivore failed to hunt and may starve
                // Remove the carnivore from the park
                carnivores.erase(std::remove(carnivores.begin(), carnivores.end(), carnivore), carnivores.end());
            }
        }

        // Remove dinosaurs that died of old age
        herbivores.erase(
                std::remove_if(herbivores.begin(), herbivores.end(), [](const Herbivoren &h) { return h.isDead(); }),
                herbivores.end());
        carnivores.erase(
                std::remove_if(carnivores.begin(), carnivores.end(), [](const Karnivoren &c) { return c.isDead(); }),
                carnivores.end());

        // Ensure the total population does not exceed the limit (100)
        limitPopulation();

        // Display the current population
        printPopulation();

        return Time++;
    }

    void Park::limitPopulation() {
        int totalPopulation = herbivores.size() + carnivores.size();
        if (totalPopulation > 100) {
            // Remove excess dinosaurs
            int excessCount = totalPopulation - 100;
            for (int i = 0; i < excessCount; ++i) {
                if (!herbivores.empty()) {
                    herbivores.pop_back();
                } else if (!carnivores.empty()) {
                    carnivores.pop_back();
                }
            }
        }
    }

    void Park::printPopulation() const {
        cout << "Time: " << Time << "\n";
        cout << "Herbivores: " << herbivores.size() << "\n";
        cout << "Carnivores: " << carnivores.size() << "\n";
        cout << "Total Population: " << herbivores.size() + carnivores.size() << "\n";
        cout << "---------------------------------------\n"endl;
    }
}
