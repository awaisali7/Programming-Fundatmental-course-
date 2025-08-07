#include <iostream>

using namespace std;

int g_c_d(int first,int last);

int main(){

	 int n1, n2 ;

   

   

    cout << " please enter the first number: ";

    cin >> n1;

    cout << " please enter  the second number: ";

    cin >> n2;

    g_c_d(n1,n2);

return 0;

}

int g_c_d(int first , int last ){

	int gcd;
int i = 1;
   

    do{

        if (first % i == 0 && last% i == 0) 

        {

            gcd = i;

        }

i++;    }
while  ( i <= first && i <= last );
 if(first<=0 || last <=0){

    	cout<<"Error !!"<<endl;

    	return 0;

	}

    cout << " The GCD is: " << gcd << endl;

    return gcd;

}
