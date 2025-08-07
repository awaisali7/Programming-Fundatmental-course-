#include<iostream>
using namespace std;

int main()
{
	int  size;
     
    cout << "please enter the size of hollow daimond in an rectangle: "<<endl;

    cin >> size;

  

    for(int i = 1; i <= size; i++)
    {
    	for(int j = i; j <= size; j++)
		{
            cout << "*";
        }
        for(int k = 1; k <= i * 2 - 2; k++)
        {
            cout << " ";
        }
        for(int l = i; l <= size; l++)
        {
            cout << "*";
        }
        cout << endl;
    }	

    for(int i = 1; i <= size; i++)
    {
    	for(int j = 1; j <= i; j++)
		{
            cout << "*";
        }
        for (int k = 2 * i - 2 ; k < 2 * size - 2; k++ ) 
        {
            cout << " ";
        }
        for(int l = 1; l <= i; l++)
        {
            cout << "*";
        }
        cout << endl;
    }
	system("pause ");

 	return 0;
}
