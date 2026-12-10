#include <iostream>
using namespace std;

int main(){
	int marks;
	char grade;
	
	cout << "Enter the marks :";
	cin >> marks;
	
	if (marks > 90){
		grade = 'A';
	}
	else if (marks <= 90 && marks >80){
		grade = 'B';
	}
	else if (marks <= 80 && marks >70){
		grade = 'C';
	}
	else if (marks <= 70 && marks >60){
		grade = 'D';
	}
	else {
		grade = 'F';
	}
	cout << "\nThe grade is " << grade <<endl;

return 0;
}
