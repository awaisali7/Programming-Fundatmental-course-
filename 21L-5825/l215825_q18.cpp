#include<iostream>
using namespace std;

int main()
{
	int days=0,years=0,months=0,d=0;
	cout<<"Enter the number of days : "<<endl;
	cin>>days;
	
	years=days/365;
	days=days%365;
	
	months=days/30;
	d=days%30;
	
	cout<<" The years are : "<<years<<endl<<"The months are : "<<months<<endl<<"The days are: "<<d;

	system("pause");
	return 0;
}
