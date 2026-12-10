#include <iostream>
using namespace std;

int main(){
	const double PI = 3.1415926;
	double r , area , circumf;
	
	cout << "State the radius for the circle ;";
	cin >> r;
	
	area = PI * r * r;
	circumf = 2 * PI * r;
	
	cout << "The circle radius is : " << r << endl;
	cout << "The Area is :" << area << endl;
	cout << "The circumference is  : " << circumf << endl;
	
return 0;
}
