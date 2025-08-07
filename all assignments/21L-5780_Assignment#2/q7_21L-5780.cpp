//Write a program which adds all the natural numbers below 3000 and greater than 500 that are multiples
//of 3 or 5 but not both.
#include<iostream>
using namespace std;
int main()
{
	int sum = 0;
 for(int i=501;i<3000;i++)
   {
	if(((i%5==0)||(i%3==0) )&& (!((i%5==0)&&(i%3==0))))
	sum+=i;
	
       	 } 	
	
cout<<"sum of numbers below 3000 and greater than 500 that are multiples of 3 or 5 but not both is "<<sum;	
	
	
	
	
}
