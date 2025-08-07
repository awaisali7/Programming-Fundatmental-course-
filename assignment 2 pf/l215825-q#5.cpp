#include <iostream>
using namespace std;

int main()
{
   int num1;
    char alphabet = 'A';

    int sum = 1;
  
    cout << " please input the number of letter less then 26. ";
    cin >> num1;
    int i = 1;
    
	do {
    
	    for (int rts = 1; rts <= num1 - i; rts++)
    
	        cout << "  ";
    
	    for (int j = 0; j <= (sum / 2); j++) 
    
	    {
    
	        cout << alphabet++ << " ";
    
	    }
    
	    alphabet = alphabet - 2;
    
	    for (int j = 0; j < (sum / 2); j++) 
    
	    {
    
	        cout << alphabet-- << " ";
        }
    
	    sum= sum + 2;
    
	    alphabet = 'A';
    
	    cout << endl;
	    i++;
    }
	while ( i <= num1);    
	system("pause");
    
	return 0;
}
