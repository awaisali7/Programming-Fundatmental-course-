#include<iostream>
using namespace std;
int main()
{
	float net = 5689.2356;
cout.precision(2);
cout.setf(ios::fixed | ios::showpoint);   //The output of the program is 5689.24.
cout << net << endl;

system("pause");
return 0;
}
