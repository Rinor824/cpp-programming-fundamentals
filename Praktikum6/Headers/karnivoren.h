#ifndef KARNIVOREN_H
#define KARNIVOREN_H
#include "Dino.h"
class Karnivoren : public Dino
{
public:


    Karnivoren( const string race,
                double age,
                double weight,
                double weightMax,
                double growthRate,
                double chanceRepro,
                double hide_chance,
                const int huntChance
                );

    Dino weightMax();
    Dino weight();
    Dino age();
};



/*           Bekanntermaßen sind einige Tiere des Parks...weniger friedlich als
            andere. Eine zweite Subkategorie der Dinosaurier sind daher die
            Fleischfresser, auch Karnivoren genannt. Übernehmen Sie diese
            Struktur in Ihr Programm,indem Sie eine Unterklasse Carnivore
            erstellen, die ebenfalls vom Dinosaur erbt.


*/


bool hunt(const int & weightOfHerbivore);


/*
            Zusätzlich zum Altern und Vermehren machen diese Dinos vorallem eins:Fressen.
            Prinzipiell könnte jeder Karnivore
            jeden Herbivoren aufessen, es gibt jedoch zwei Probleme: Kein Dino schafftes,
            ein anderes Tier zu erlegen, das
            größer ist als es selber (also ein höheres Körpergewicht hat).
            Außerdem kann das potentielle Beutetier nur dann
            erlegt werden, wenn es nicht geschafft hat,sich rechtzeitig zu verstecken
            ist. Wurde ein Pflanzenfresser erfolgreich gejagt, ist der Dino satt.
            Konnte zweimal hintereinander kein Tier gejagt werden, so stirbt
            der Fleischfresser leider selber.
            Kinder der Fleischfresser zeichnen sich zu dem dadurch aus,dass sie
            sehr schnell selber zugefürchteten Jägern werden!
            Ihr anfängliches Körpergewicht beträgt daher direkt 20% des Maximalgewichtes
*/


#endif // KARNIVOREN_H
