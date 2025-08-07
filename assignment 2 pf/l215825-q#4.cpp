#include <iostream>

using namespace std;

int main()
{
    int num1;

    cout << "please enter the number  ";
    
	cin >> num1;
int i = num1;
    while( i >= 1)
    
	{
    
	    for(int spc = 0; spc < num1-i; ++spc)
    
	        cout << "  ";



        for(int j = i; j <= 2*i-1; ++j)

            cout << "B ";



        for(int j = 0; j < i-1; ++j)

            cout << "B ";



        cout << endl;
--i;
    }
system("pause");
    return 0;
}
