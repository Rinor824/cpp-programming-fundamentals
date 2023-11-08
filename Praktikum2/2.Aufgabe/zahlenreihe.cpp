#include <iostream>
using std::cout;
using std::cin;
using std::endl;


int main() {
cout << "Geben Sie Zahlen ein"<< endl;
cout << "Zahl:"<< endl;


int number = 0;
int max = 0;
int min = 0;
int summe = 0;
bool firstPositive = true;

do {
cin >> number;
    
if (firstPositive && number > 0) {
    min = number;
    max = number;
    firstPositive = false;
            }

if (number > max) {
    max = number;
}

if (number > 0 && number < min) {
    min = number;
}

if (number > 0) {
    summe += number;
        
}

if (number <= 0) {
    
    cout << "Die größte Zahl die eingegeben wurde ist "<< max << "" << endl;
    cout << "Die kleinste Zahl die eingegeben wurde ist "<< min << "" << endl;
    cout << "Alle Zahlen die eingegeben wurden ergeben "<< summe << "" << endl;
    
break;
}



}while(true);

}
