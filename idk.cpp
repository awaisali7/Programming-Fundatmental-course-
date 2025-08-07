#include <iostream>
using namespace std;

int main(){
//	char alphabet = 'A';
//	
//	for (int i=6; i >=1; --i){
//		for(int j=1;j<=i;j++){
//			cout<<alphabet;
//		}
//		++alphabet;
//		cout<<endl;
//	}
//	

//
//	int x=12;
//	int y;
//	
//	y = ++x * ++x;
//	cout << x;
//	cout<<y;
//	
//	cout << endl;	
//	x = 12;	
//	y=x++ * ++x;
//	cout << x;
//	cout<<y;
//	
//	cout << endl;	
//	x = 12;	
//	y=x++ * x++;
//	cout << x;
//	cout<<y;


//int z=1;
//for(int i=5; i>=1; --i)
//{
//	z=i;
//	for(int z=1; z<=i; ++z)
//	{
//		cout<<z<<" ";
//	}
//	z++;
//	cout<<i<<z<<endl;
//}


int x=6, y=7, z;
while(x>=0)
{
	while(y>=0)
	{
		cout << y--;
	}
	cout << x << "\n";
	y=x--;
}


	system("pause");
	return 0;
}
