#include <iostream>
#include <string>
using namespace std;

int main(){
    double test1 , test2, test3, Avg_Score;

    cout << "Enter Score of Test 1 :";
    cin >> test1;

    cout << "Enter Score of Test 2 :";
    cin >> test2;

    cout << "Enter Score of Test 3 :";
    cin >> test3;

    Avg_Score = (test1 + test2 + test3) / (3.0);
    cout << "The Average Score is " << Avg_Score << endl;

return 0;
}