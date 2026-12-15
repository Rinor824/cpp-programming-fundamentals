#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>
#include "Dino.h"
#include "park.h"

Park park();


int main() {
    srand(static_cast<unsigned>(time(nullptr)));

    // Initialize dinosaur populations
    std::vector<Dino> herbivores = {
            {"Brachiosaurier", 0, 0, 1500, 0.4, 0.2, 0.5},
            {"Parasaurolophus", 0, 0, 30000, 0.85, 0.85, 0.75}
    };

    std::vector<Dino> karnivores = {
            {"TyrannosaurusRex", 0, 0, 8000, 0.2, 0.08, 0},
            {"Raptor", 0, 0, 500, 0.3, 0.12, 0}
    };

Park::Pop();

    return 0;
}