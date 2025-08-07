#include <iostream>
using namespace std;
int main()
{
	int a=0,s=0,r=0;
	cout << " Enter six digit number ";
	cin >> a;
	if ( a<100000 || a>999999 )
	{
		cout << " Wrong input ";
0		return 0;
	}
	r=a%10;
	s=r+s;
	a=a/10;
	r=a%10;
	s=r+s;
	a=a/10;
	r=a%10;
	s=r+s;
	a=a/10;
	r=a%10;
	s=r+s;
	a=a/10;
	r=a%10;
	s=r+s;
	a=a/10;
	r=a%10;
	s=r+s;
	cout << "sum of six digits is " << s;
	return 0;
}
