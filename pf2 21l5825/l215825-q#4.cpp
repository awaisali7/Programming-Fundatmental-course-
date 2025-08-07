#include <iostream>

using namespace std;

int main()
{
    int num;

    cout << "please enter the number  ";
    
	cin >> num;

    for(int i = num; i >= 1; --i)
    
	{
    
	    for(int spc = 0; spc < num-i; ++spc)
    
	        cout << "  ";



        for(int j = i; j <= 2*i-1; ++j)

            cout << "B ";



        for(int j = 0; j < i-1; ++j)

            cout << "B ";



        cout << endl;

    }
system("pause");
    return 0;
}
