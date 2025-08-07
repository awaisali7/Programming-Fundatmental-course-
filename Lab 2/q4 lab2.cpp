//You are driving a little too fast, and a police officer stops you. Write a program to 
//output the results, encoded as an integer value: 
// 0 = No ticket 
//1 = Small ticket 
//2 = Big ticket 
//If speed is 60 or less, the violation code is 0. If speed is between 61 and 80 (both 
//inclusive), the violation code is 1. If speed is 81 or more, the violation code is 2. 
//Unless it is your birthday on that day, your speed can be 5 higher in all cases

#include<iostream>
using namespace std;
int main()
{
int spd=0,bd;
cout<<"enter the speed "<<endl;
cin>>spd;
cout<<"is it your birthday"<<endl;
cin>>bd;

if(bd==0){

if( spd<=60){
	cout<<"	No ticket";
}
	else if( spd>=61 && spd<=80 )
	   {
		cout<<"Small ticket";
		}
	else if (spd>=81)
	{
		cout<<"Big ticket";
	}
}
if(bd==1){

if( spd<=65){
	cout<<"	No ticket";
}
	else if( spd>=65 && spd<=85 )
	   {
		cout<<"Small ticket";
		}
	else if (spd>=86)
	{
		cout<<"Big ticket";
	}
}

	
	
	
	return 0;
}
