#ifndef HERBIVOREN_H
#define HERBIVOREN_H
#include "Dino.h"
class Herbivoren : public Dino {
public:

    Herbivoren( const string race,
                double age,
                double weight,
                double weightMax,
                double growthRate,
                double chanceRepro,
                double hide_chance,
                int hide );

/*
       Den größten Teil der Dinosaurier-Population stellen die Herbivoren
        dar, die Pflanzenfresser. Modellieren Sie diese in einer eigenen Klasse.
        Um die ursprüngliche Funktionalität vom Dinosaur übernehmen
        und erweitern zu können, soll die neue Klasse Herbivore
        vom Dinosaur erben.
*/


/*         Neben der Fortpflanzung sind die Pflanzenfresser sehr geschult
        darin, sich zu verstecken. Die Erfolgschance hierfür soll in einem
        entsprechenden Attribut gespeichert, und in der Methode hide()
        ausgewertet werden
*/
        const int hidechance;
        static int hide();


        private:
        const int m_hidechance;
        bool m_chancesuccess;
    };


#endif // HERBIVOREN_H
