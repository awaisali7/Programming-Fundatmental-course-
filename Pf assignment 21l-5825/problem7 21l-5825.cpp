#include <iostream>
using namespace std;
int main()
{
	int a=0,b=0,c=0;
	cout<< "Enter first value ";
	cin>>a;
	cout<< "Enter second value ";
	cin>>b;
	c=a;
	a=b;
	b=c;
	cout<<"first value = "<<a<<endl<<"second value = "<<b;
	return 0;
}
