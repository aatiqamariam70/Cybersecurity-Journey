#include <iostream>
using namespace std;

int main() {
    int n, product = 1;

    cout << "Enter : ";
    cin >> n;

    int temp = n;

    if (n == 0) {
        product = 0;
    } 
	else {
        if (n < 0) n = -n; 

        while (n > 0) {
            int digit = n % 10;
            product *= digit;
            n /= 10;
        }
    }

    cout << "Product of digits of " << temp << " is: " << product << endl;

return 0;
}
