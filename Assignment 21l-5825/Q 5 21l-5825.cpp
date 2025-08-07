#include <iostream>
using namespace std;

int main()
{
    int i=0, num1=0, sum = 0;

    cout << " enter the value for nth term"<<endl;
    
	cin >> num1;
    
for (i = 1; i <= num1; i++) 

	{

        sum += i * i;

        cout << i << "*" << i << " = " << i * i << endl;

    }

    cout << " The sum of the above series is: " << sum << endl;

     system("pause");

    return 0;
    
}
