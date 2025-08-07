#include <iostream>
using namespace std; 
int main()
{
	int a=0, b=0;
	cout<<"Enter firt number ";
	cin>>a;
	cout<<"Enter second number ";
	cin>>b;
	if (a%b==0 || b%a==0)
	{
		cout<<"multiples ";
	}
	else
	cout<<"not multiples";
	return 0;
}
