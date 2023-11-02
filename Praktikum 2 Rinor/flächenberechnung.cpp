#include <iostream>
using std::cout;
using std::cin;
using std::endl;
#include <chrono>
#include <thread>

int main() {
	using namespace std::this_thread; // sleep_for, sleep_until
    	using namespace std::chrono; // nanoseconds, system_clock, seconds


do {


cout <<"Willkommen zum Flächenberechner"<< endl;

cout <<"Welche Fläche einer geometrischen Figur soll berechnet werden"<< endl;
cout <<""<<endl;
cout <<"k) Kreis"<<endl;
cout <<"r) Rechteck"<<endl;
cout <<"d) Dreieck"<<endl;
cout <<""<<endl;
cout <<"q) Beenden"<<endl;

char letter;
cin>> letter;

if (letter == 'q'){
break;


}

else if (letter == 'k'){

cout <<""<<endl;
cout <<"Wird noch implementiert..."<<endl;
sleep_for(seconds(3));
}

else if (letter == 'r'){

cout <<""<<endl;
cout <<"Wird noch implementiert..."<<endl;
sleep_for(seconds(3));
  
}

else if (letter == 'd'){

cout <<""<<endl;
cout <<"Wird noch implementiert..."<<endl;
sleep_for(seconds(3));

}

else

cout <<""<<endl;
cout <<"Ungültige Eingabe"<<endl;
sleep_for(seconds(3));


} while(true);
}
