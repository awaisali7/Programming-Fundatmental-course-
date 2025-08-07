//Write a program that determines a student’s grade. The program will read three types of scores (quiz,
//mid-term, and final scores) and determine the grade based on the following rules:
//-if the average score =90% =>grade=A
//-if the average score >= 70% and <90% => grade=B
//-if the average score>=50% and <70% =>grade=C
//-if the average score<50% =>grade=F.
#include<iostream>
using namespace std;
int main()
{
	int quiz=0,mid=0,final=0 ,total=0;

	cout<<"enter the percentage of quiz."<<endl;

	cin>>quiz;

		cout<<"enter the percentage of mid-term ."<<endl;
                                                                     //first we take all percentages and then
                                                                     //we will add them all .
	cin>>mid;

		cout<<"enter the percentage of final exams."<<endl;

	cin>>final;

	
	total=quiz+mid+final;

	if( total>=0 && total<=100){

		if(total>=90){                             //after adding all the percentages I have assigned grades by
		                                           // by using if else condition.

			cout<<"the grade is A"<<endl;

		}

		else if(total>=70 && total<90)

		{

			cout<<"the grade id B"<<endl;

		}

			else if(total>=50 && total<70)

		{

			cout<<"the grade is C "<<endl;

		}

			else if(total<49)

		{

			cout<<"the grade iS F"<<endl;

		}

	}

	else if(total<0 && total>100){
                                     //IF sum of percentages is less than zero 
                                     // it will be declared as wrong input.
		cout<<"Wrong input";

	}
system("pause");
	return 0;

}
