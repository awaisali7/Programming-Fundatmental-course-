#include <iostream>
using namespace std;
int main(){
	int subject1, subject2, subject3, subject4, subject5, sum1, sum2, sum3, sum4, sum5;
	
	cout << "*Enter the marks of Roll# C1* \n";
	cout << "1st: ";
	cin >> subject1;
	cout << "2nd";
    cin >> subject2;
    cout << "3rd:";
	cin >> subject3;
	cout << "4th:";
	cin >> subject4;
	cout << "5th:";
	cin >> subject5;
	sum1 = (subject1 + subject2 + subject3 + subject4+ subject5);
	
	cout << "*Enter the marks of Roll# C2* \n";
	cout << "";
	cin >> subject1;
	cout << "2nd";
    cin >> subject2;
    cout << "3rd:";
	cin >> subject3;
	cout << "4th:";
	cin >> subject4;
	cout << "5th:";
	cin >> subject5;
	sum2 = (subject1 + subject2 + subject3 + subject4+ subject5);
	
	cout << "*Enter the marks of Roll# C3* \n";
	cout << "1st: ";
	cin >> subject1;
	cout << "2nd";
    cin >> subject2;
    cout << "3rd:";
	cin >> subject3;
	cout << "4th:";
	cin >> subject4;
	cout << "5th:";
	cin >> subject5;
	sum3 = (subject1 + subject2 + subject3 + subject4+ subject5);
	
	cout << "*Enter the marks of Roll# C4* \n";
	cout << "1st: ";
	cin >> subject1;
	cout << "2nd";
    cin >> subject2;
    cout << "3rd:";
	cin >> subject3;
	cout << "4th:";
	cin >> subject4;
	cout << "5th:";
	cin >> subject5;
	sum4 = (subject1 + subject2 + subject3 + subject4+ subject5);
	
	cout << "*Enter the marks of Roll# C5* \n";
	cout << "1st: ";
	cin >> subject1;
	cout << "2nd";
    cin >> subject2;
    cout << "3rd:";
	cin >> subject3;
	cout << "4th:";
	cin >> subject4;
	cout << "5th:";
	cin >> subject5;
	sum5 = (subject1 + subject2 + subject3 + subject4+ subject5);
	
		if (sum1 > sum2 && sum1 > sum3 && sum1 > sum4 && sum1 > sum5){
		cout << "Roll# C1 has the highest aggregate with the score of " << sum1 ;
	}
	else if (sum2 > sum1 && sum2 > sum3 && sum2 > sum4 && sum2 > sum5){
	    cout << "Roll# C2 has the highest aggregate with the score of " << sum2 ;
	}
	else if (sum3 > sum1 && sum3 > sum2 && sum3 > sum4 && sum3 > sum5){
	    cout << "Roll# C3 has the highest aggregate with the score of " << sum3 ;
	}
	else if (sum4 > sum1 && sum4 > sum2 && sum4 > sum3 && sum4 > sum5){
	    cout << "Roll# C4 has the highest aggregate with the score of " << sum4 ;
	}
	else if (sum5 > sum1 && sum5 > sum2 && sum5 > sum3 && sum5 > sum4){
	    cout << "Roll# C5 has the highest aggregate with the score of " << sum5 ;
	}

	
	
	
system("pause");
return(0);

	
	
	
	
}
