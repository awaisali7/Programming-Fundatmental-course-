#include<iostream>
using namespace std;
int main()
{
	int itm=0 , total=0 , price=0, discprice, i=1;
	
	float disc=0.10;
	
		cout<<"enter the total items that you have bought"<<endl;
                                                                  //user will enter the no of items bought
	cin>>itm;
	
	
do	                                // we have used loop so user can enter price 
                                    // of every item seperately
{

		cout<<"price of item :"<<i<<endl;

		cin>>price;

		total+=price;

		i++;
		
	}
		while ( i<=itm);         
		
		if(total>5000){                      //if the total cost will be greater then 5000
		                                 // the if else condition will get applied.


		discprice=disc*total;

total-=discprice;

		cout<<"the total price after discount is : "<<total<<endl;

		
}

	else{

	cout<<"the total price of all the items is:"<<total;
	}
system("pause");
	return 0;
}
