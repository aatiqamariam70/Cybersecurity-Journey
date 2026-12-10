#include <iostream>
using namespace std;

int main(){
	int age = 24;
	int weight =70;
	cout << (age > 18 && weight <=70) << endl;
	cout << (age > 34 || weight >=80) << endl;
	cout << (weight == 70) << endl;
	
	int n = 18;
	bool both = (n % 2 == 0 && n % 3 == 0);
	bool either = (n % 2 == 0 || n % 3 == 0);
	bool xorlike = either && !both;
	cout << both << either << xorlike <<endl;

return 0;
}
