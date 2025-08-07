#include<iostream>
using namespace std;

int main()
{
	int i, j, k, l, size;
     
    cout << "enter the size of the pattern. ";
    cin >> size;


    for(i = 1; i <= size; i++)                         

    {
    	for(j = 1; j <= i; j++)
		{
            cout << j;
        }
        for (k = 2 * i - 2 ; k < 2 *size  - 2; k++ ) 
        {
            cout << " ";
        }
        l=1;
        {
        	for(int m = j-1; m >=l ; m--)
			{
           		cout << m;
        	}
        }
        cout << endl;
    }
	system("pause");
 	return 0;
}

