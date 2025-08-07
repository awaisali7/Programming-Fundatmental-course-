/*Print the following patterns using loop :
a.
*
**
***
****
b.
   *   *** 

 *** 
*****
   *  
c.
1010101
 10101 
  101  
   1 */  
#include <iostream>
int main()
{
	using namespace std;
	int i,j;
	for (j=1;j<=4;j++){
        for (i=1;i<=j;i++){
            cout << "*";
        }
        cout << "\n";
	}
    return 0;
}	
