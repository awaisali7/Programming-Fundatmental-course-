#include <iostream>
using namespace std;
int main ()
{
	int temp=0;
	cout<<"enter the temperature of the person.";
	cin>>temp;
	if(temp>=70 && temp<=80 )
	{cout<<"the person temperature is normal."<<temp<<endl;
	}
	else(temp>=81 && temp<=90)
	{cout<<"the person has fever. ";
	}
	
	return 0;
}
