#include<iostream>
using namespace std;
int main()
{
	int num1=0,num2=0,sum=0,sub=0,mul=0,div=0,mod=0,avg=0,sqr=0;
	
	cout<<"Enter the first value.";
	cin>>num1;
	
    cout<<"Enter the second value.";
	cin>>num2;
	
	sum=num1+num2;
	cout<<"The sum is: "<<sum<<endl;
	
	sub=num1-num2;
	cout<<"The subtraction is: "<<sub<<endl;
	
	mul=num1*num2;
	cout<<"The product is: "<<mul<<endl;
	
	div=num1/num2;
	cout<<"The division is: "<<div<<endl;
	
	mod=num1%num2;
	cout<<"The modulus is: "<<mod<<endl;
	
	avg=(num1+num2)/2;
	cout<<"The average is:"<<avg<<endl;
	
	sqr=num1*num1;
	cout<<"The square of firt value is: "<<sqr<<endl;
	
	system("pause");
	return 0;

	}
