#include <iostream>
#include <random>
using namespace std;


std::random_device rd;

int getRandom(int lower, int upper){
    std::uniform_int_distribution<int> dist(lower, upper);
    return dist(rd);
}

char getMode(){
    char mode;
    cout << "Wählen Sie einen Spielmodus aus ('f' für Farbe, 's' für Spalte, 'z' für Zahl):";
    cin >> mode;
    return mode;
}

int main(){
    
    int Kontostand = 10000;
    
    while (Kontostand > 0){
        int einsatz;
        char mode;
        
        cout << "Ihr aktueller Kontostand:" << Kontostand << "$\n";
        cout << "Geben Sie ihren Einsatz ein (0 zum Beenden):";
        cin >> einsatz;
        
        if (einsatz == 0) {
            break;
        }
        
        mode = getMode();
        
        switch (mode){
            case 'f':{
                char farbe;
                cout << "Wählen Sie die Farbe ('r' für Rot, 's' für Schwarz):";
                cin >> farbe;
                
                if ((farbe == 'r' && getRandom(0,36) % 2 == 0) || (farbe == 's' && getRandom(0,36) % 2 != 0)){
                    Kontostand += einsatz;
                    cout << "Glückwunsch! Sie haben gewonnen. Ihr aktueller Kontostand:" << Kontostand << "$\n";
                }else{
                    Kontostand -= einsatz;
                    cout << "Leider verloren. Ihr aktueller Kontostand:" << Kontostand << "$\n";
                }
                break;
            }
            case 's':{
                int spalte;
                cout << "Wählen Sie die Spalte (1-3):";
                cin >> spalte;
//hier hatte cout und cin >> spalte gefehlt, deswegen konnto man nicht die spalte eingeben
                if (spalte >= 1 && spalte <= 3){
                    if (getRandom(1,3) == spalte){
                        Kontostand += 2 * einsatz;
                        cout << "Glückwunsch! Sie haben gewonnen. Ihr aktueller Kontostand: " << Kontostand << "$\n";
                    }else{
                        Kontostand -= einsatz;
                        cout << "Leider verloren. Ihr aktueller Kontostand: " << Kontostand << "$\n";
                    }
                }else{
                    cout << "Ungültige Spaltenauswahl.\n";
                }
                break;
            }
            case 'z':{
                int zahl;
                cout << "Wählen Sie die Zahl (0-36):";
                cin >> zahl;
                
                if (zahl >=0 && zahl <= 36){
                    if (zahl == getRandom(0,36)){
                        Kontostand += einsatz;
                        cout << "Glückwunsch! Sie haben gewonnen. Ihr aktueller Kontostand: " << Kontostand << "$\n";
                    }else{
                        Kontostand -= einsatz;
                        cout << "Leider verloren. Ihr aktueller Kontostand: " << Kontostand << "$\n";
                    }
                } else {
                    cout << "Ungültige Zahlenauswahl.\n";
                }
                break;
            }
        }
    }
    
    cout << "Spiel beendet. Ihr finaler Kontostand: " << Kontostand << "$\n";
    return 0;
}
