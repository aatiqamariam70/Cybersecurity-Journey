#include <iostream>
using namespace std;

int main(){
	int num;
	cout << "Enter number : ";
	cin >> num;
	
	if (num % 2 == 0)
		cout << "\nThe number is even ...."<< endl;
	else
		cout << "The number is odd ..."<<endl;
	
return 0;
}
