#include <iostream>
using std::cout;
using std::cin;
using std::endl;

int main(){ 
	int n;
	cout<<"Gebe Sie eine ganze Zahl ein"<<endl;
	cin>> n;
	cout <<"Das Quadrate aller Zahlen ist;"<<endl;
	for (int i = 1; i <= n; i +=2) {
	cout << i << "^2 = " << i * i << endl;
	}

}
