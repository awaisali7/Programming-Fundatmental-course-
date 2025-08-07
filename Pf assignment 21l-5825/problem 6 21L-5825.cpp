#include <iostream>
using namespace std;
int main()
{
	float a=0,b=0,c=0;
	cout<<"Enter weight in kg ";
	cin >>a;
	cout<<"Enter height in meter ";
	cin>> b;
	c=a/(b*b);
	cout<<"BMI = "<<c;
	return 0;
}
