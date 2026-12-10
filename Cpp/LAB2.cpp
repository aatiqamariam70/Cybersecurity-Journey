#include <iostream>
using namespace std;

int main(){
    cout << "\t\t*\n\t*\t*\t*\n*\t*\t*\t*\t*\n\t*\t*\t*\n\t\t*\n";
	
    float m1, m2, m3;

    cout << "Enter marks for digital forensics: ";
    cin >> m1;

    cout << "Enter msrkd for electronics: ";
    cin >> m2;

    cout << "Enter marks for english: \n";
    cin >> m3;

    float totalObtained = m1 + m2 + m3;
    float percentage = (totalObtained / 300.0) * 100.0;

    cout << "\n---------------Result Card----------------\n";
    cout << "\nName: ABC\t\t\tReg. #: CIIT/23234442\n";
    cout << "Session: Fall-16\t\tSemester: 2\n\n";
    cout << "Subjects\t\t\tTotal Marks\t\t\tObtained Marks\n";
    cout << "Digital Logic Design\t\t\t\t100\t\t\t" << m1 << "\n";
    cout << "Electronics-I\t\t\t\t\t100\t\t\t" << m2 << "\n";
    cout << "English\t\t\t\t\t\t100\t\t\t" << m3 << "\n";
    cout << "Percentage= " << percentage << "%\n";

    // Declaring 6 different types of identifiers
    int age;            // Integer type
    char grade;         // Character type
    float temperature;  // Single-precision floating-point type
    double piValue;     // Double-precision floating-point type
    bool isPassed;      // Boolean type
    long long population; // Long long integer types

    // Displaying the size of each identifier in bytes
    cout << "Size of int: " << sizeof(age) << " bytes" << endl;
    cout << "Size of char: " << sizeof(grade) << " byte" << endl;
    cout << "Size of float: " << sizeof(temperature) << " bytes" << endl;
    cout << "Size of double: " << sizeof(piValue) << " bytes" << endl;
    cout << "Size of bool: " << sizeof(isPassed) << " byte" << endl;
    cout << "Size of long long: " << sizeof(population) << " bytes" << endl;


    cout << "Multiplication Table of 2:" << endl;
    
    // Loop from 1 to 10 to print the table
    for (int i = 1; i <= 10; ++i) {
        cout << "2 x " << i << " = " << (2 * i) << endl;
    }

    int a = 10;
    int b = 20;

    // Swapping values using a temporary variable
    int temp = a; // Store the original value of a (10) in temp
    a = b;        // Assign the value of b (20) to a
    b = temp;     // Assign the original value of a (stored in temp) to b

    // Displaying the final output
    cout << "a = " << a << " and b = " << b << endl;

    return 0;
}