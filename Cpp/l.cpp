#include <iostream>
using namespace std;

int main(){
	int a , b , c , i;
	
	cout << "list the value of a : " ;
	cin >> a;
	cout << "a = " << a <<endl;

	
	b = ++a;
	cout << "b = " << b <<endl;
	
	c = b++;
	cout << "c = " << c <<endl;
	
	i =3;
	cout << "i = " << i <<endl;
	cout <<"The prefix is " << ++i << ++i <<endl;
	cout <<"The postfix is " << i++  <<endl;
	cout << "The prefix is " << --i <<endl;
	cout << "The postfix is "<< i-- << i-- <<endl;
	
return 0;	 
}
