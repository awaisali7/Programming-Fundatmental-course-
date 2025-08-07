#include<iostream>
using namespace std;
int main()
{
	
	int num=0;
	
	cout<<"Enter the ASCII value of the character:\t "<<endl;
	cin>>num;
	
	if(num==0 || num<=128){
		
		cout<<"The required character is:"<<char(num);
	}
	else{
		
		cout<<"Please enter an ASCII value between 0 to 128";
	}
	
	system("pause");
	return 0;
}
