#include <iostream>
using namespace std;
int main ()
{
	long int n1=0,n2=1,sum,n,list;
	cout<<"how many fibonacci numbers you want ";
	cin>>list;
	int counter=1;
	while(counter<=list)
	{
		n1=0,n2=1;
	cout<<"which fibonacci ";
	cin>>n;
	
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
	} 	
	cout<<"F"<<n<<"="<<n2<<endl;
 	counter++;
	 	
	 }
	
	}
