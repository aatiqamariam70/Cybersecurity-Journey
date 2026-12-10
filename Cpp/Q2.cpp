#include <iostream>
using namespace std;

int main() {
    int Num;

    cout << "Enter a number to write its tabke: ";
    cin >> Num;

    cout << "\nMultiplication Table of " << Num << endl;
    for (int i = 1; i <= 10; i++) {
        cout << Num << " x " << i << " = " << (Num * i) << endl;
    }

return 0;
}
