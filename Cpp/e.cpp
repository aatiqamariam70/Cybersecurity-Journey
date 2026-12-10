#include <iostream>
#include <cmath>
using namespace std;

int main (){
	double x1 , x2 , y1 , y2 , distance;
	
	cout << "=================Euclidean Distance=============" <<endl;
	
	cout << "Enter the x1 :";
	cin >> x1;
	
	cout << "\nEnter the y1 :";
	cin >> y1;
	
	cout << "\nEnter the x2 :";
	cin >> x2;
	
	cout << "\nEnter the y2 :";
	cin >> y2;
	
	distance = sqrt(pow(x2 - x1, 2) + pow(y2 - y1, 2));
	
	cout << "The Point 1 : (" << x1 << " , " << y1 << ")\n";
	cout << "The Point 2 : (" << x2 << " , " << y2 << ")\n";
	cout << "The distance between these points is " << distance << endl;
	
	cout << "================================================="<< endl;

return 0;
}
