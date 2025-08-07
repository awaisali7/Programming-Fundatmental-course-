#include <iostream>
using namespace std;
//making a function
bool checkPrime(int a)
{
	int count = 0;
	bool prime=0;
	if ((a==0)||(a==1))
	   {
	   	prime=0;
	   }
	else
	   {
	   	
	   	for (int i =2 ; i<=a ; i++)
	   	{
			 if (a%i==0)
	   	   {
	   	  	 count ++;
		   }
	   	
	   	}
			if (count== 1)
  		prime=1;
			else
  		prime = 0
		  ;
	    
		}	
return prime;
		         }
int main ()
{
	
	int number;
	cout<<"ENTER NUMBER"<<endl;
	cin>>number;
	if (checkPrime(number))
	   cout<<"PRIME\n";
	else
	   cout<<"NOT PRIME\n";
cout<<endl;
	
system("pause");	
return 0;	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
}
