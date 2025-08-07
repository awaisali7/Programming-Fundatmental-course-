#include<iostream>
using namespace std;
int  main()
{
	float  interest=0,principle=0,rate=0,time=0;
	
cout<<"Enter the principle amount."<<endl;
cin>>principle;

cout<<"Enter the rate."<<endl;
cin>>rate;

cout<<"Enter the time."<<endl;
cin>>time;

  interest=(principle * rate * time) /100;
  
  
  cout<<"The interest amount is: "<<interest;

system("pause");

return 0;

}


