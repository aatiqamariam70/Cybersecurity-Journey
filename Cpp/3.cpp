#include <iostream>
using namespace std;

int main(){
	int age;
	string gender;
	
	cout << "State the age of the Senior Citizen : ";
	cin >> age;
	
	cout << "\nState the gender of the Senior Citizen (male/female) :";
	cin >> gender;
	
	if (age >= 60 && gender == "male"){
		cout << "The Increment is 80% ..." << endl;
	}
	else if (age >= 60 && gender == "female"){
		cout << "The Increment is 60%..." << endl;
	}
	else if (age == 59){
		cout << "The Increment is 85%...." << endl;
	}
	else {
		cout << "INVALID INPUT !!!!" << endl;
	}
return 0;
}
