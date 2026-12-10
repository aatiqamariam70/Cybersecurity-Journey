//Write a C++ program that reads in two integers and then outputs both their sum and their product.
#include <iostream>
using namespace std;

int main(){
	int num1 , num2;
	int sum , product;
	
	cout << "State Integeer 1 :";
	cin >> num1;
	
	cout << "\nState Integer 2 :";
	cin >> num2;
	
	sum = num1 + num2;
	product = num1 * num2;
	
	cout << "The sum  of the integer 1 and 2 is " << sum <<endl;
	cout << "\nThe product of integer 1 and 2 is " << product << endl;
	
return 0;
}
