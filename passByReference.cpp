#include <iostream>
using namespace std;



void pass(int &integer, char &ch){
	integer = integer + 100;
	ch = ch + 1;
}

int main(){
	int integer;
	char ch;
	
	
	cout << "Integer bolo: ";
	cin >> integer;
	
	cout << "Character dedo: ";
	cin >> ch;
	pass(integer, ch);
	
	
	cout << integer << endl;
	cout << ch << endl;
	
	
	
	
	system("pause");
	return 0;
}
