#include<iostream>
using namespace std;
int main()
{
	float num1=0,num2=0,num3=0,avg=0,sum=0;
	
	cout<<"Enter the first decimal number:"<<endl;
	cin>>num1;
	
	cout<<"Enter the second decimal number:"<<endl;
	cin>>num2;
	
	cout<<"Enter the third decimal number:"<<endl;
	cin>>num3;
	
	sum=num1+num2+num3;
	avg=sum/3;
	
	cout<<"The average of three decimal numbers is:"<<avg<<endl;
	cin>>avg;
	
	
	system("pause");
	return 0;
	
}
