#include <iostream>
using namespace std;

int main()
{
   int num;
    char alphabet = 'A';

    int sum = 1;
  
    cout << " Input the number of Letters (less than 26) in the Pyramid: ";
    cin >> num;
    for (int i = 1; i <= num; i++) {
        for (int rts = 1; rts <= num - i; rts++)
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
    }
    system("pause");
    return 0;
}
