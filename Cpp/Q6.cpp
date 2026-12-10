#include <iostream>
using namespace std;

int main() {
    int n, originalNum, remainder, sum = 0;

    cout << "Enter a three digit number : ";
    cin >> n;

    originalNum = n;

    while (n != 0) {
        remainder = n % 10;                     
        sum += (remainder * remainder * remainder); 
        n /= 10;                                
    }

    if (sum == originalNum) {
        cout << originalNum << " is an Armstrong number.\n";
    } 
	else {
        cout << originalNum << " is not an Armstrong number.\n";
    }

return 0;
}
