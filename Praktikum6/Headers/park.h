#ifndef PARK_H
#define PARK_H
#include "herbivoren.h"
#include "karnivoren.h"

#include <vector>
using std::vector;


class Park
{
public:
    Park(vector<Herbivoren> herbivores, vector<Karnivoren> carnivores);




/*    Abschließend muss der eigentliche Park simuliert werden.Erzeugen
            Sie hierfür zwei Vektoren mit im Park vorhandenenDinosauriern,
            einen für Pflanzen- und einen für Fleischfresser. Füllen Sie die Vektoren mit folgenden Dinos:
/*
 • 4 Brachiosaurier
*/

    class PopulatePark {
    public:
        static std::pair<std::vector<Herbivoren>, std::vector<Karnivoren>> populate() {
            std::vector<Herbivoren> herbivores;
            std::vector<Karnivoren> carnivores;

            // Populate Brachiosaurier
            for (int i = 0; i < 4; ++i) {
                herbivores.push_back(Brachiosaurier(30000, 0.2, 0.2, 0.5));
            }

            // Populate Parasaurolophusse
            for (int i = 0; i < 5; ++i) {
                herbivores.push_back(Parasaurolophusse(1500, 0.4, 0.85, 0.75));
            }

            // Populate TRexe
            for (int i = 0; i < 2; ++i) {
                carnivores.push_back(TRexe(8000, 0.2, 0.08, 0.3));
            }

            // Populate Raptoren
            for (int i = 0; i < 4; ++i) {
                carnivores.push_back(Raptoren(500, 0.3, 0.12, 0.0)); // Assuming no Versteckchance for Raptoren
            }
            return std::make_pair(herbivores, carnivores);
        }

/*
• 5 Parasaurolophusse
*/

/*
• 2 T-Rexe sowie
*/



/*
• 4 Raptoren
*/



/*
    Als Attribute können Sie sich an der folgenden Tabelle orientieren:

        Nachdem Ihr Park bevölkert ist, simulieren Sie das Vergehen von Zeit in der Methode passingTime().Jeden
        Zeitschritt (was vielleicht einem Monat entspricht) soll jeder Dino altern (also wachsen und evtl. an Altersschwäche
        sterben) und sich fortpflanzen können.
*/        int passingTime();
/*
        Für Zweiteres müssen zu mindest die Fleischfresser zuerst schauen, ob sie
        erfolgreich jagen konnten,oder verhungert sind.Zudem enthält ein Wurf von Parasaurolophussen direkt 3Jungtiere.
        Passen Sie entsprechend Ihre Bestandslisten an, entfernen Sie Tiere, die gefressen wurden oder an Altersschwäche
        gestorben sind, und fügen Sie Jungtiere hinzu, die kürzlich gezeugt wurden.
        Aber Achtung: Der Park(oder vielmehr die Insel Isla Nublar) ist nicht unendlich groß! Integrieren Sie in Ihre Simula
        tion, dass insgesamt nur 100 Tiere auf der Insel Platz finden können!
*/
        int maxAnimals();


/*
        Geben Sie nach jedem Zeitschritt die Population der Tiere aus- kommt es zu einem Gleichgewicht, oder stirbt eine
        Art der Dinosaurier letztlich aus? Versuchen Sie, das Verhalten der Simulation durch unterschiedliche Start-Dino
        Populationen oder durch Anpassung der Dino-Attribute zu beeinflussen.

  */

        int Time;

private:




};

#endif // PARK_H
