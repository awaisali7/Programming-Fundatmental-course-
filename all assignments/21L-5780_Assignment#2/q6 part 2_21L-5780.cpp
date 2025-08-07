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
	
	int size;int temp;
	cout<<"HOW MANY NUMBERS YOU WANT TO ENTER"<<endl;   
	cin>>size;
	
	for(int i=1;i<=size;i++)
{{
	int n= 0;
	    	cout<<"ENTER VALUES AND HIT ENTER :    ";
			cin>>n;
			if (checkPrime(n))
	   {
	   	
	   cout<<n<<" is PRIME  "<<endl;
	}
	else
	   {
	   	
	   cout<<n<<" is not PRIME  "<<endl;
	  }
	
			
		       }}
	
	
	
	
	
system("pause");	
return 0;	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
}
