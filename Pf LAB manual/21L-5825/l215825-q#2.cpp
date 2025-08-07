#include<iostream>

using namespace std;


int limit(int ldigit);

int main()

{

	int ldig, num;

	cout << "enter the goal  : ";

	cin >> ldig;

	

	num = limit(ldig);
if(ldig<=0){
	ldig=1;
}
	cout << "the smallest positive integer is  =  "<<num;

	return 0;
}

int limit(int ldigit)

{

	int sum = 0, num;

	int i = 1;

	do
	{
		sum = sum + i;

		if (sum >= ldigit)

		{

			num = i;

			return i;

		}

		i++;

	} while (i <= ldigit);}
