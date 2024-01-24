#include "karnivoren.h"
#include "Dino.h"
#include <iostream>
#include "random.h"
using namespace std;




Karnivoren::Karnivoren( const string race,
                        double age,
                        double weight,
                        double weightMax,
                        double growthRate,
                        double chanceRepro,
                        double hide_chance, const int huntChance)
: Dino(race,age,weight,weightMax,growthRate,chanceRepro,hide_chance){}

/*bool hunt(const int & weightOfHerbivore) {

    bool weightsMore = false;
    int currentWeight = dino.weight();
    int huntChance = getRandom(1, 100);

    if (currentWeight > weightOfHerbivore) {
        // Successful hunt
        std::cout << "Hunt successful!" << std::endl;
        return true;
    } else {
        // Unsuccessful hunt
        std::cout << "Hunt unsuccessful." << std::endl;
        return false;

    }
}

*/