#include "random.h"
#include <random>
#include <iostream>
using std::cout;
using std::cin;
using std::endl;

std::random_device rd;

    int inputs = 0;
    int number = getRandom(1, 10);
    int tries = 1;
    int tries2 = 5;
    
int getRandom(int lower, int upper)
{
  std::uniform_int_distribution<int> dist(lower, upper);
  return dist(rd);
}
int main(){

    cout << "Willkommen"<< endl;
    cout << "Raten Sie eine Nummer die zwischen 1 und 10 liegt"<< endl;
do {
    

    cin >> inputs;
    
    
    if(inputs == number){
    cout << "Sie haben die richtige Nummer eingegeben" << endl;
    return 0;
        }

    
    else if (tries == 5) {
    cout <<"Sie haben keine Versuche mehr"<< endl;
    return 0;
    }         else {
        tries2--;
        cout << "Versuchen Sie es erneut!" << endl;
        cout << "Sie haben noch "<< tries2 <<" Versuche "<< endl;
        tries++;
        
    }
    
    } while (true);
}

