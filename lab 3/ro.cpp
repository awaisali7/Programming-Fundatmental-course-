//Write a program that gets three number from user for integer variables suppose a,b 
//and c. if a is non zero find out it is common divisor of b and c using nested if-else 
//condition.
//Input 
//a = 2 
//b = 6 
//c = 8 
//Output 
//a is common divisor of b and c
#include<iostream>
using namespace std;
int main()
{
	int a=0,b=0,c=0;
	cin>>a;
	cin>>b;
	cin>>c;
	if(b%a==0 && c%a==0){
			cout<<"so first number is common divisor of other two"<<endl;
	}
	else{
		cout<<"so first number is not common divisor of other two"<<endl;
	}
	return 0;
}
