#include <iostream>
using namespace std;

int main(){
	int num;
	
	cout << "Enter Number : ";
	cin >> num;
	
	if (num % 2 == 0){
		cout << "\nThe number is even." << endl;
	}
	else{
		cout << "\nThe number is odd.";
	}
return 0;
}
