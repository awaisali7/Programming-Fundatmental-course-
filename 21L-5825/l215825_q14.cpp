#include<iostream>
using namespace std;
int main()
{
	char alpha;
	cout<<"Enter an uppercase alphabet:"<<endl;
	cin>>alpha;
	
	
	if(alpha>=65 && alpha<=90)
	{
		
		alpha=alpha+32;
		
		cout<<"The lowercase letter is: "<<alpha;
	}
	
	else{
		
		cout<<"Please enter an uppercase alphabet";
	}
	
	system("pause");
	return 0;
}
