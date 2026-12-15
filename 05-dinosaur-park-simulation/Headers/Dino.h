//        1 DieTierwelt
//        PG1-Praktikum6


#ifndef DINO_H
#define DINO_H

#include <string>
using namespace::std;

//   Die (für uns relevanten) Tiere des Parks haben alle eines gemeinsam:
//   Sie sind Dinosaurier. Erstellen Sie daher eine entsprechende Klasse Dinosaur,um die einzelnen
//   Tiere zu modellieren.
class Dino
{
public:
    Dino();

//   Jeder Dinosaurier soll hierbei über ein aktuelles Gewicht sowie ein Maximalgewicht verfügen
    //   (welches natürlich abhängig von der Rassevariieren wird).



    Dino(        const string race,
                 double age,
                 double weight,
                 double weightMax,
                 double growthRate,
                 double chanceRepro,
                 double hide_chance

    );

 const   double weight();

 const   double growthRate();

  const  double weightMax() const;

//    Hinzu kommt eine Methode age(),die das Altern der Tiere simuliert: Ist das Tier noch nicht
//    ausgewachsen(hat also das Maximalgewicht noch nicht erreicht), so nimmt es pro Alterungsschritt
//    (also pro Methodenaufruf) um einen angegebenen Prozentsatz zu.



//    Ausgewachsene Tiere haben da gegen eine Chance,an Altersschwäche zu sterben.
//    Die Wahrscheinlichkeit hierfür ist gleich der vorherigen Wachstumsrate des Tiers.

const double age() ;

//    Futter ist auf Isla Nublar ausreichend vorhanden, sodass sich die Tiere fast beliebig vermehren
//    können. Ergänzen
//    Sie die Klasse daher um eine Methode breed(),die zurückgibt, ob sich das Tier erfolgreich vermehrt
//    hat: Um unterschiedliche Fortpflanzungsraten zu simulieren, soll breed nur zu einem gewissen
//    Prozentsatz erfolgreich sein.


    bool breed();

//    Neben den Gewichtsangaben gehört jedes Tier natürlich einer bestimmten Rasse an,
//    die hier als String gespeichert werden soll.

    const string race() ;
    const double hide_chance();
    const double chanceRepro();

private:
    int m_weight;
    int m_weightMax;
    string m_race;
    int m_growthRate;
    int m_chanceReprod;
    int m_hidechance;
    int m_age;


};












/*



    Diese Fortpflanzungschance soll als Attribut des jeweiligen Tiers gespeichert werden. Die geborenenJungtiere
    übernehmen natürlich die meisten Attribute der Eltern, das anfängliche Gewicht setzen wir auf 5% des späteren
    Maximalgewichts. Der Einfachheit halber sind die Kleinen direkt geschlechtsreif und damit wieder fortpflanzungsfähig.
    Da jeder Dino ein definiertes Gewicht sowie Verhalten haben soll, erzeugen Sie keinen Standard-Konstruktor,
    sondern nureinen, der direkt die entsprechenden Parameter übergeben bekommt
*/





#endif // DINO_H
