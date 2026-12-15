#include <iostream>
using std::cout;
using std::cin;
using std::endl;

int main() {

    int number;

    cout <<"Geben Sie eine Zahl an die dreistellig ist!"<< endl;

     cin >> number;

    if(number <100 || number >999) {
        cout <<"Sie haben keine dreistellige Zahl eingegeben"<<endl;

    } else {
        int first = number/100;
        int second = (number % 100)/10;
        int third = number % 10;

        cout <<"Die erste Nummer:  "<<first<< endl;
        cout <<"Die zweite Nummer: "<<second<< endl;
        cout <<"Die dritte Nummer: "<<third<< endl;


    }
    return 0;
}
