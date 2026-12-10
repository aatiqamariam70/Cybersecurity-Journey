#include <iostream>
using namespace std;

int main() {
    int maxnum;

    cout << "Enter the maximum number limit: ";
    cin >> maxnum;


    cout << "\nEven numbers up to " << maxnum << endl;
    for (int i = 1; i <= maxnum; i++) {
        if (i % 2 == 0) {
            cout << i << " ";
        }
    }

    
    cout << "\nOdd numbers up to " << maxnum << endl;
    for (int i = 1; i <= maxnum; i++) {
        if (i % 2 != 0) {
            cout << i << " ";
        }
    }
    
return 0;
}
