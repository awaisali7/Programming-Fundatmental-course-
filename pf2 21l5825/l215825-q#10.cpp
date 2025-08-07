#include<iostream>
using namespace std;

int main()
{
	int  num;
     
    cout << "please enter the size of hollow daimond in an rectangle: "<<endl;

    cin >> num;

  

    for(int i = 1; i <= num; i++)
    {
    	for(int j = i; j <= num; j++)
		{
            cout << "*";
        }
        for(int k = 1; k <= i * 2 - 2; k++)
        {
            cout << " ";
        }
        for(int l = i; l <= num; l++)
        {
            cout << "*";
        }
        cout << endl;
    }	

    for(int i = 1; i <= num; i++)
    {
    	for(int j = 1; j <= i; j++)
		{
            cout << "*";
        }
        for (int k = 2 * i - 2 ; k < 2 * num - 2; k++ ) 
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
