#include <iostream>
#include <string>
using namespace std;
	
int main(){
	string user;
	int pass;
	
	cout <<"Enter the username :" ;
	cin >> user;
	
	cout << "Enter the passcode :";
	cin >> pass;
	
	if (user == "Admin"){
		if (pass == 67540){
			cout << "Access Granted !"<<endl;
		}
		else {
			cout << "The password is wrong !" <<endl;
		}
	}
	else {
		cout << "Access Denied! Unknown User!" <<endl;
	}
return 0;
}
