#include <iostream>
using namespace std;

int main(){
    int a = 10;
    string b = "\nAatiqa\n";
    cout << a << b;
    
    string variabble_a;
    cout << "\n Enter the name of variable = ";
    cin >> variabble_a;
    
    cout << "\n the data in the variable is = "<< variabble_a;

    cout << "\n The size of the variable is = "<< sizeof(variabble_a);

    cout << "\n The variable a is e qual to b = " << (variabble_a == b);
    int variable_b;
    cout << "\nEnter the value of variable b =";
    cin >> variable_b;

    cout << "a is smaller than b = " << (a < variable_b);

    
return 0;
}