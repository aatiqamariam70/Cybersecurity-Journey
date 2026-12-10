#include <iostream>
#include <string>
using namespace std;

int main(){
    double length, width, Area_Reactangle;

    cout << "State Length: ";
    cin >> length;

    cout << "State Width: ";
    cin >> width;

    Area_Reactangle = length * width;

    cout << "The Calculated area of the Rectangle is " << Area_Reactangle << endl;

return 0;
}