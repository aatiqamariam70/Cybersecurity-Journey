#include <iostream>
#include <string>
using namespace std;

int main(){
    int score ;

    cout << "Enter the Score :";
    cin >> score;

    if(cin.fail()){
        cout << "INVALID INFO ! Please State in Numbers.\n";

        cin.clear();
        cin.ignore(100,'\n');
    }
    else {

        cout << "Score Recorded...Successfully!" << endl;
    }

return 0;
}