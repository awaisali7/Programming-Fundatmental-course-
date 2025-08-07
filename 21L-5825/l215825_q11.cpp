#include<iostream>
using namespace std;
int main()
{
	int length=0,radius=0,area=0,volume=0;
	const float pi=3.14;
	
	cout<<"Enter the length:"<<endl;
	cin>>length;
	
	cout<<"Enter the radius:"<<endl;
	cin>>radius;
	
	area = radius * radius * pi;
    volume = area * length;
	cout<<"The volume of the cylinder is:\t"<<volume;
	
	system("pause");
	return 0;
	
}
