#include<iostream>
using namespace std;
int main()
{
 char op=0;
 cin>>op;
	int num1,num2;
	cin>>num1>>num2;
	float result;
	if(op=='+')
	{
		result=num1+num2;
		cout<<result;
	}
	else if(op=='-')
	{
		result=num1-num2;
		cout<<result;
	}
	else if(op=='*')
	{
		result=num1*num2;
		cout<<result;
	}
	if(op=='/')
	{
		result=num1/num2;
		cout<<result;
	}
	else
	{
		cout<<"MAr ja kithy ja  bsdkS";
	}
	return 0;
}
