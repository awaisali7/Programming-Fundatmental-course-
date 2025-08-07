#include<iostream>
using namespace std;
int main ()
{
	int len=0,wdt=0,area=0;
	
	cout<<"Enter the length:\t"<<endl;
	cin>>len;
	
	
	cout<<"Enter the widht:\t"<<endl;
	cin>>wdt;
	
	
	cout<<"The lenght is:\t"<<len<<"\t The widht is:\t"<<wdt<<endl;
	
	area=len*wdt;
	
	cout<<"The area of the rectangle is:\t"<<area;
	
	
	system("pause");
	return 0;
	
}
