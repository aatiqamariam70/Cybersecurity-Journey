#include <iostream>
using namespace std;

int main(){
	int choice;
	
	do{
		cout << "\n---------------MENU----------------" << endl;
		cout << "1. View Profile "<<endl;
		cout << "2. Settings "<< endl;
		cout << "3. Exit "<<endl;
		
		cout << "Enter your choice : ";
		cin >> choice;
		
		switch (choice){
			case 1 :
				cout << "Displaying Profile !";
				break;
			case 2 :
				cout << "Opening Settings ! ";
				break;
			case 3 :
				cout << "Exiting System ! BYE !";
				break;
		}
	}
	while ( choice != 3);
	
return 0;
}
