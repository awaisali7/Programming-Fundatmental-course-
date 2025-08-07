#include<iostream>
using namespace std;
int main()
{int mon=0,day=0,year=0;
cout<<"enter the number of month";
cin>>mon;
cout<<"enter the number of day";
cin>>day;
cout<<"enter the number of year in two digit form ";
cin>>year;
if(mon=year/10){
	cout<<"the date is magic";
}
else{
	cout<<"the date is not magic";
}	
	
	
	
	return 0;
	
}
//Write a program that asks the user to enter a month (in numeric 
//form), a day, and a two-digit year. The program should then 
//determine whether the month times the day is equal to the year. If 
//so, it should display a message saying the date is magic. 
//Otherwise it should display a message saying the date is not 
//magic.
