// Dino.h
#pragma once
#include <iostream>
#include <vector>
#include "Dino.h"
#include "herbivoren.h"
class Park : public Dino ,Herbivoren {

Park(
        const string race,
        double age,
        double weight,
        double weightMax,
        double growthRate,
        double chanceRepro,
        double hide_chance,
        Herbivoren hide
    );


public:
    static void Pop();
    void hunt();
    void dieOrReproduce();
    void printPopulation();
    virtual void passingTime() = 0;
    virtual void reproduce() = 0;
};

