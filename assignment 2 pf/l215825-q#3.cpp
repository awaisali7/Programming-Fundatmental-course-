#include <iostream>
using namespace std;
int main()
{
	int rows,columns=1;
	
	cout<<"enter the size of the pattern.";
	
	cin>>rows;
	
	for(int i=1;i<rows*2;i++){
	
	
	
	for(int j=1;j<=columns; j++){
	
		cout<<"*"<<" ";
	
	}
	
	if(i<rows){
	
		columns=columns+2;
	
	}
	
	else{
	
		columns=columns-2;
	
	}
	
	cout<<endl;}
	
	return 0;
}
