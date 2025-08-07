#include <iostream>
using namespace std; 
int main()
{
	char a='0';
	cout<<"Enter Character ";
	cin>>a;
	if(a>47&&a<58)
	cout<<"it is a digit";
	else if (a>64&&a<91||a>96&&a<123)
	cout<<"it is an alphabet";
	else
	cout<<"it is a special character";
	return 0;
}
