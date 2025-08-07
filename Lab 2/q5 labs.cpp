//Write a C++ code to find the grade from marks. User is required 
//to input marks obtained and then program gives him a grade 
//according to his marks. The grading scale is shown below:

#include<iostream>
using namespace std;
int main()
{int scale=0;
cout<<"enter the scale";
cin>>scale;
if(scale>=90 && scale<=100){
	cout<<"the grade is A+";
}
if(scale>=80 && scale<=89){
	cout<<"the grade is A";
}
if(scale>=70 && scale<=79){
	cout<<"the grade is B";
}
if(scale>=60 && scale<=69){
	cout<<"the grade is C";
}
if(scale>=50 && scale<=59){
	cout<<"the grade is D";
}
if(scale>=0 && scale<=49){
	cout<<"the grade is F";
}
	
return 0;
	
}
