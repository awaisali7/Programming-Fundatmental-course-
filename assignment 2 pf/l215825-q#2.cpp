#include <iostream>

using namespace std;

int isPrime(int n){

	bool is_prime=false;

	while(is_prime==false){

		for (int i = 2; i <= n/2; ++i) {

		    if (n % i == 0) {

		      is_prime = false;

		      break;

		    }

		    if(i == (n/2)){

		    	is_prime = true;

			}

		}

		if(is_prime==false){

			n++;

		}

	}

	if (is_prime)

	    return n;

	else

		return 1;

}

int main(){

	int size;

	int startPrime=2;

	int primeNumber;



	cout << "enter the size of prime triangle. ";

	cin >> size;

	

	for(int i=0; i<size; i++){

		for(int j=0; j<=i; j++){

			if(i==0 && j==0){

				cout << startPrime<< " ";

				startPrime++;

			}else if(i==1 && j==0){

				cout << startPrime<< " ";

				startPrime++;

				primeNumber = startPrime;


			}else{

				primeNumber = isPrime(primeNumber+1);

				cout << primeNumber << " ";
			}

		}

		cout << endl;

	}
	
	system("pause");

	return 0;
}
