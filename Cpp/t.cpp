#include <iostream>
using namespace std;

int main(){
	char op;
	double num1 , num2;
	
	cout << "Enter the Operator :";
	cin >> op;
	
	cout << "Enter the number 1 :";
	cin >> num1;
	
	cout << "Ener the number 2 :";
	cin >> num2;
	
	cout << "Calculation : "<< num1 << " " << op << " " << num2 << " = ";
	
	switch (op){
		case '+':
			cout << (num1 + num2) << endl;
			break;
			
		case '-':
			cout << (num1 - num2) << endl;
			break;
			
		case '*':
			cout << (num1 * num2) << endl;
			break;
			
		case '/':
			cout << (num1 / num2) << endl;
			break;
		default:
			cout << "Invalid Operator!" <<endl;
	}
return 0;
}
