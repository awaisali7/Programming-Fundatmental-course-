//Write a program that that divide two numbers and shows the result with and 
//without Typecasting.
#include <iostream>
using namespace std;
int main()
{
int num1=0,num2=0 ;
float div;

cout<<"enter the first number "<<endl;
cin>>num1;
cout<<"enter the second number "<<endl;
cin>>num2;
div=num1/num2;
cout<<"the answer after division is:"<<div<<endl;

	div=  (float)num1 /(float) num2;
	
	
	
	
	cout<<"the answer after typecasting is:"<<div<<endl;
	
	
	return 0;
}
