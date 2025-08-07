#include <iostream>
using namespace std;
int main ()
{
	int temp=0;
	cout<<"Enter the temperature of the person";
	cin>>temp;
	if(temp<= 70 || temp>=80){
		cout<<"the temperature is normal.";
	}
else if( temp>=81 || temp<=90){
	cout<<"the person has fever.";
}
system ("pause");
return0;
}
