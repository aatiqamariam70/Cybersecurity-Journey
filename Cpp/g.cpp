#include <iostream>
#include <string>
using namespace std;

int main(){
	string fname;
	int age;
	
	cout << "State your full name :";
	getline(cin, fname);
	
	cout << "State your Age :";
	cin >> age;
	
	cout << fname << " is " << age <<" years old ! " << endl;
return 0;
}
