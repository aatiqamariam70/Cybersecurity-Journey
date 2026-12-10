#include <iostream>
using namespace std;

int main() {
    int num, remainder;
    int  reversed = 0;

    cout << "Enter an integer to reverse: ";
    cin >> num;

    int originalNum = num;

    while (num != 0) {
        remainder = num % 10;
        reversed = reversed * 10 + remainder;
        num /= 10;
    }

    cout << "The reverse of " << originalNum << " is: " << reversed << endl;

return 0;
}
