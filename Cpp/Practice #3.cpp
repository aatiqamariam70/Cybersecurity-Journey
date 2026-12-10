#include <iostream>
#include <string>
using namespace std;

int main (){
    double Temp_Celcius , Temp_Fahrenhiet ;

    cout << "State Temperature in Fahrenhiet : ";
    cin >> Temp_Fahrenhiet;

    Temp_Celcius = (Temp_Fahrenhiet - 32) * (5.0/9.0);

    cout << "Temperature in Celcius : " << Temp_Celcius << endl;

return 0;
}