#include <iostream>
using namespace std;
int main ()
{
	int num=0;int counteven= 0; int countodd=0;
	cout<<"ENTER A NUMBER(-1 TO EXIT)   ";
	cin>>num;//first input as -1 is exit point
	     while (num!=-1)
	{
		if(num%2==0)
		  counteven++;
		else 
		 countodd++;
	cout<<"ENTER A NUMBER (-1 TO EXIT)   ";
	cin>>num;	//taking input at end because -1 is not to be considered
		
	}
cout<<"NO. OF EVEN NUMBERS  "<<counteven<<endl;	
cout<<"NO. OF ODD NUMBERS  "<<countodd;
	
	
	return 0;
	
	
	
	
	
	
	
	
}
