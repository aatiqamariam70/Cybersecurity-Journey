#include <iostream>
using namespace std;

int main() {
    int num, fdigit, sdigit;

    cout << "Enter a num : ";
    cin >> num;

    int temp = num;

    if (temp < 0) {
        temp = -temp;
    }
    
    sdigit = temp % 10;

    fdigit = temp;
    while (fdigit >= 10) {
        fdigit /= 10;
    }

    cout << "First digit: " << fdigit << endl;
    cout << "Last digit: " << sdigit << endl;

return 0;
}
