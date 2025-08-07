#include <iostream>
using namespace std;
void Pattern(int size);
int main()
{
	int num = 0;
	cout << "enter any number "<<endl;
	cin >> num;
	cout << "the required  pattern is:"<<endl;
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
		cout << endl;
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
		cout <<endl;
	}

}


