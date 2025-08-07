/*Find three consecutive numbers whose multiplication is equal to the Required Number, (Your program
should prompt for the number N and outputs 3-numbers those if we multiply equals to N.
Also if there isn’t any 3–tuple of numbers then it should say NO).*/

#include <iostream>
using namespace std;
int main ()
{
	long int a; bool flag = 0;
	bool checknegative=0;
	long int counter1=1,counter2=2,counter3 = 3,temp1=0,temp2=0,temp3=0;
	cout<<"ENTER NUMBER\n";
	cin>>a;
	if (a<0)
	  {
	  		checknegative=1;
	  }
 
	if (!(checknegative))
	{
	while(counter1<=a)
	{
		if (a==counter1*counter2*counter3)
		{
		    flag= 1;
		
		temp1=counter1;
		temp2=counter2;
		temp3=counter3;
		}
		
	counter1++;
	counter2++;
	counter3++;	
	}
	}
	else if (checknegative)
{
	while(counter1>=a)
	{
		if (a==counter1*counter2*counter3)
		{
		    flag= 1;
		
		temp1=counter1;
		temp2=counter2;
		temp3=counter3;
		}
		
	counter1--;
	counter2--;
	counter3--;	
	}
	  	}
	
	
if ((flag)&&(!(checknegative)))
    cout<<temp1<<" x "<<temp2<<" x "<<temp3<<" = "<<a;
else if ((flag)&&(checknegative))
    cout<<temp3<<" x "<<temp2<<" x "<<temp1<<" = "<<a;

else 
 cout<<"non";	
	
	
}
