#include <iostream>
#include <string>
using namespace std;

int main(){
	string Name = "Aatiqa";
	int age = 19;
	float id_pass = 2783720;
	double time = 34.89;
	char grade = 'A';
	bool  passed = true;
	const double PI = 3.14159;
	
	cout <<"Receptionist : " << Name << ", Are you here?" <<endl;
	cout << age <<" years old!"<<endl;
	cout << "Aatiqa : YES im here !"<<endl;
	cout << "Receptionist : Plz state your ID PASSCODE. " <<endl;
	cout << "Aatiqa : " << id_pass;
	cout << "\nReceptionist : In how much time did you complete your exam ?" <<endl;
	cout << "Aatiqa : In around " << time << " minutes."<< endl;
	cout << "Receptionist : Congratulations! You have passed with " << grade <<" grade."<<endl;
	cout << "Receptionist : You couldnt get A+ grade cuz you solved one question wrong where you put PI's value wrong that was  "<< PI<<"."<< endl;
	
	cout << "sizeof(int) =" << sizeof(int) <<endl;
	cout << "sizeof(double) =" << sizeof(double) <<endl;
	cout << "sizeof(char) =" << sizeof(char) <<endl;
	cout << "sizeof(bool) =" << sizeof(bool) <<endl;
	
return 0;
}
