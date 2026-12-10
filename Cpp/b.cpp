#include <iostream>
using namespace std;

int main(){
	double length, width;
	cout << "State the length :";
	cin >> length;
	
	cout << "\nState the Wdth : ";
	cin >> width;
	
	double area , peri;
	area = length * width;
	peri = 2 * (length + width);
	
	cout << "The area is " << area <<endl;
	cout << "The perimeter is " << peri <<endl;

return 0;
}
