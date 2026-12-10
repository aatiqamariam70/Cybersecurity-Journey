#include <iostream>
using namespace std;


int maxnum (int x , int  y);

int maxnum(int x , int y ){
	if (x > y){
		return x;
	}
	else if (y > x){
		return y;
	}
	else {
		cout << "Both numbers are same." <<endl;
	}
return 0;
}

int main(){
	int num1 , num2;
	cout << "Enter num 1 :";
	cin >> num1;
	
	cout << "Enter num 2 ;";
	cin >> num2;
	
	cout << "the maximum number is "<< maxnum(num1 , num2);
}



