#ifndef HERBIVOREN_H
#define HERBIVOREN_H
#include "Dino.h"
class Herbivoren : public Dino
{
public:
    Herbivoren();
    Herbivoren(Dino dino);

    Dino weightMax();
    Dino weight();
    Dino age();
/*
       Den größten Teil der Dinosaurier-Population stellen die Herbivoren
        dar, die Pflanzenfresser. Modellieren Sie diese in einer eigenen Klasse.
        Um die ursprüngliche Funktionalität vom Dinosaur übernehmen
        und erweitern zu können, soll die neue Klasse Herbivore
        vom Dinosaur erben.
*/
int Brachiosaurus();
int Parasaurolophus();


/*         Neben der Fortpflanzung sind die Pflanzenfresser sehr geschult
        darin, sich zu verstecken. Die Erfolgschance hierfür soll in einem
        entsprechenden Attribut gespeichert, und in der Methode hide()
        ausgewertet werden
*/

static bool hide();


private:




    int m_hidechance;
};

#endif // HERBIVOREN_H
