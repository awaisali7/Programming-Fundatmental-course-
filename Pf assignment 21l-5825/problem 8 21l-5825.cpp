#include <iostream>
using namespace std;
int main(){
	int x, y, z,;
	
	cout << "Enter 1st no:";
	cin >> x;
	cout << "Enter 2nd no:";
	cin >> y;
	cout << "Enter 3rd no:";
	cin >> z;
	
	if ((x * x)== ((y * y) + (z * z))){
		cout << "The given numbers are pythagorean triple.\n" << "Square of " << x << " is equal to square of " << y << " and " << z;
		
		
	}
	else if((y * y)== ((x * x) + (z * z))){
		cout << "The given numbers are pythagorean triple.\n" << "Square of " << y << " is equal to square of " << x << " and " << z;
		
		
	}
	else if((z * z)== ((y * y) + (x * x))){
		cout << "The given numbers are pythagorean triple.\n" << "Square of " << z << " is equal to square of " << x << " and " << y;
	
		
	}
	else {
		cout << "The given numbers are NOT pythagorean triple.";

	}
	
	system("pause");
	return(0);
}
