//Write a C++ program to compute the real roots of the equation: ax 2 +bx+c=0.
//The program will prompt the user to input the values of a, b, and c. It then computes the real roots of
//the equation based on the following rules:
//-if a and b are zero=&gt; no solution
//-if a is zero=&gt;one root (-c/b)
//-if b 2 -4ac is negative=&gt;no roots
//-Otherwise=&gt; two roots
//The roots can be computed using the following formula:
//x1 = -b+(b2-4ac) 1/2 / 2a x2 = -b-(b2-4ac) 1/2 / 2a

#include <iostream>
#include <math.h>
using namespace std;
int main()
{int a=0,b=0,c=0;
float disc=0,x1=0,x2=0,x=0;

cout<<"enter the varaible 'a'."<<endl;

cin>>b;

cout<<"enter the varaible 'b'."<<endl;

cin>>b;

cout<<"enter the varaible 'c'."<<endl;

cin>>c;

if(a==0 && b==0){
	
	cout<<"there is no solution."<<endl;
}                                              //by using conditions we will apply the required conditions
                                            // in the assigned task.
	
	 if(a==0 && b!=0)
	{
		x= (float) (-c)/ (float) b;
		cout<<"the required root is:"<<x<<endl;
	}
	
	disc=(b*b)-(4*a*c);
	
	cout<<"the discriminant of the equation is:"<<disc;
	
		
	if(disc>=0 && a!=0)
	{
		
	x1=(-b+(sqrt(disc)))/(2*a);
	
	cout<<"the first root is:"<<x1<<endl;
	
	x2=(-b-(sqrt(disc)))/(2*a);                                             
	
	cout<<"the second root is:"<<x2<<endl;
	
}
if(disc<0){
	cout<<"no roots are existing."<<endl;
}

system("pause");
return 0;
}
