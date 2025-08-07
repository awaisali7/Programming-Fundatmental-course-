#include <iostream>
using namespace std;
void Pattern(int size);
int main()
{
	int num = 0;
	cout << "Enter any number \n";
	cin >> num;
	cout << "\nThe given pattern is:\n\n";
	Pattern(num);
	return 0;
}
void Pattern(int size)
{
	int i=0,j=0;
	for(i = size ;i > 1 ; i--)
	{
		for( j = size; j >= 1;j--)
		{
			if( j > i)
			    cout << j << " ";
			else 
			    cout << i << " ";
				    
		}
		for(j = 2; j <= size ; j++)
		{
			if(j>i)
			    cout << j << " ";
			else 
			    cout << i << " ";						
		}
		cout << "\n";
	}
	for(i = 1;i <= size;i++)
    {
		for(j = size ; j >= 1;j--)
		{
			if(j> i)
			    cout << j << " ";
			else 
			    cout << i << " ";
		}
		for(j = 2; j <= size ; j++)
		{  
			if(j> i)
			    cout << j << " ";
			else 
			    cout << i << " ";						
		}
		cout <<"\n";
	}
	
}


