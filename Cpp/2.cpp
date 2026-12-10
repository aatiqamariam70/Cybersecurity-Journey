#include <iostream>>
using namespace std;

int main(){
	int std_num;
	
	cout << "State the number : ";
	cin >> std_num;
	
	if (std_num >= 90){
		cout << "The Grade is A+..." <<endl;
	}
	else if (std_num >= 80 && std_num < 90 ){
		cout << "The Grade is A-..." <<endl;
	}
	else if(std_num >= 75 && std_num < 80 ){
		cout << "The Grade is B-..." <<endl;
	}
	else{
		cout << "The Student's marks are less than 75...'" <<endl;
	}
	
	bool cond1 = (std_num == 92); 

    
    bool cond_92_and_A_plus = (std_num == 92 && std_num >= 90);
    bool cond_79_and_A_minus = (std_num == 79 && (std_num >= 80 && std_num < 90)); 
   

    bool option1 = (std_num == 92); 
    bool option2 = (std_num == 79); 

    if (option1 ^ option2) {
        cout << "The statement is TRUE: The student has marks of 92 and A+ grade or 79 and A- grade, but not both." << endl;
    } else {
        cout << "The statement is FALSE for this input." << endl;
    }
	
	
return 0;
}
