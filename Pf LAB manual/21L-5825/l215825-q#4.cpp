#include <iostream>
using namespace std;

 int is_prime(int);

int main() {

  int num;

  cout << "please enter a positive  integer: "<<endl;
  cin >> num;

  if (is_prime(num))
    cout << "it is a prime number!!";
  else
    cout  << " it is not a prime number!!";

  return 0;
}

int  is_prime(int n1) {
  bool prime = true;
if (n1<0){
    prime = false;
  }
  
  if (n1 == 0 || n1 == 1) {
    prime = false;
  }
int i = 2;
do {
    if (n1 % i == 0) {
      prime = false;
      break;
    }
++i;  } while ( i <= n1 / 2);

  return prime;
}
