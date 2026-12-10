#include <iostream>
#include <string>
using namespace std;

int main(){
    string User_name;
    int User_age;

    cout << "SYSTEM USER REGISTRATION\n";

    cout << "State your Name: ";
    cin >> User_name;

    while(true){
    cout << "State your Age: ";
    cin >> User_age;

        if(cin.fail()){
            cout << "INVALID INPUT! State input in numbers plz!\n";
        
            cin.clear();
            cin.ignore(100,'\n');
            cout << "Please Try Again.\n";
        }
        else{
            break;
        }
    }
    cout << "\n SUCCESS! Name and Age Recorded as " << User_name << "and " <<User_age << ".\n";

return 0;
}