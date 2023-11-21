#include <iostream>
#include <random>
using namespace std;


std::random_device rd;

int getRandom(int lower, int upper){
    std::uniform_int_distribution<int> dist(lower, upper);
    return dist(rd);
}
int main(){
    
    int Kontostand = 10000;
    
    while (Kontostand > 0){
        int einsatz;
        cout << "Setzen Sie Ihren Einsatz (oder geben Sie 0 ein, um das Spiel zu beenden): ";
                cin >> einsatz;
//cin >> einsatz hatte gefehlt
        if (einsatz == 0) {
            break;
        }
        
        if (einsatz > Kontostand){
            cout << "Leider verloren. Ihr aktueller Kontostand:" << Kontostand << "$\n";
        continue;
    }
    
    int wahl1;
    cout << "Auf welche Zahl Setzen Sie? (0-36):";
    cin >> wahl1;
    
    if (wahl1 > 36 || wahl1 < 0){
        cout << "Keine gültige Zahl" << endl;
        continue;
    }
    
    if (wahl1 == getRandom(0,36)){
        int gewinn = einsatz * 35;
        Kontostand += gewinn;
        cout <<"Glückwunsch! Sie haben gewonnen"<< gewinn << " $. Ihr aktueller Kontostand:" << Kontostand <<"$\n";
        
    } else {
        Kontostand -= einsatz;
        cout << "Leider verloren. Ihr aktueller Kontostand:" << Kontostand << "$\n";
        
    }
}
                return 0;
            }
