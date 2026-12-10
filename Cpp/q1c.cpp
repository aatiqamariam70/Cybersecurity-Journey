#include <iostream>
using namespace std;

int main() {
    int n = 5;
    int totalRows = 2 * n;
    int width = 2 * n + 1;

    for (int i = 1; i <= totalRows; i++) {
        if (i == 1 || i == totalRows) {
            for (int j = 1; j <= width; j++) {
                cout << "*";
            }
        } else {
            int stars = (i <= n) ? (n - i + 1) : (i - n);
            int spaces = width - 2 * stars;

            for (int j = 1; j <= stars; j++) {
                cout << "*";
            }
            for (int j = 1; j <= spaces; j++) {
                cout << " ";
            }
            for (int j = 1; j <= stars; j++) {
                cout << "*";
            }
        }
        cout << endl;
    }

    return 0;
}
