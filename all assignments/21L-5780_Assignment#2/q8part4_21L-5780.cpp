#include <iostream>
using namespace std;
long int fibonacci(int n)
{
	long int n1=0,n2=1,sum;
	if(n==0)
	  n2=0;
	else
	 {
	 for(int i=2;i<=n;i++)
	 	 {
			sum=n1+n2;
	 	 	n1=n2;
	 	 	n2=sum;
		  }
	    return n2;
	}
	
	
	
}
int main ()
{
	int n=0;
	int sum=0;

	
while(fibonacci(n)<4000000)
{
  if(fibonacci(n)%2==0)
     sum=sum+fibonacci(n);
n++;
}
cout<<sum;
return 0;
	
	}
