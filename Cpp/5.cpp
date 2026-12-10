#include <iostream>
using namespace std;

int main(){
	int quarters, dimes, nickles, cents ;
	int Q_to_C, D_to_C, N_to_C;
	
	cout << "Enter the quarters :";
	cin >> quarters;
	
	cout <<"Enter the dimes :";
	cin >> dimes;
	
	cout << "Enter the nickles:";
	cin >> nickles;
	
	Q_to_C  = 25 * quarters;
	D_to_C  = 10 * dimes;
	N_to_C  = (1/5) * nickles;
	
	cout << "The Cents from quarters are " <<Q_to_C;
	cout << "\nThe Cents from dimes are " <<D_to_C;
	cout << "\nThe Cents from nickles are " <<N_to_C;
	
return 0;
}
