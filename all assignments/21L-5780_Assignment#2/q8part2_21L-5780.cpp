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
	int t,n=0;
	cout<<"fibonacci upto ";
	cin>>t;
while(fibonacci(n)<t)
{
cout<<" "<<fibonacci(n);
n++;
}
return 0;
	
	}
