#include<iostream>
using namespace std;

int main()
{
	int i, j, k, l, rows;
     
    cout << "enter the size of the pattern. ";
    cin >> rows;


    for(i = 1; i <= rows; i++)                         

    {
    	for(j = 1; j <= i; j++)
		{
            cout << j;
        }
        for (k = 2 * i - 2 ; k < 2 *rows  - 2; k++ ) 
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
	
 	return 0;
}

