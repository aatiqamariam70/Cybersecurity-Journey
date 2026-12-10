#include <iostream >
using namespace std;

int main (){
	double farh, celc;
	
	cout << "State the temperature in farhenhiet :" ;
	cin >> farh;
	
	celc = ((5.0 / 9.0) * (farh -32.0));
	
	cout << "The Temperature in celcius is " <<celc << endl;
return 0;
}
