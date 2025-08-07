#include<iostream>
using namespace std;
int main()
{
	int inch=0,feet=0;
	const int ich=12;
	const float cen=2.54;
	float total=0;
	
	
	cout<<"Enter the number of feets:"<<endl;
	cin>>feet;
	
	cout<<"Enter the number of inches:"<<endl;
	cin>>inch;
	
	feet=feet*ich;
	inch=feet+inch;
	total=inch*cen;
	 
	cout<<"The total number of centimeters are:  "<<total;
	
	system("pause");
	return 0;
	
}
