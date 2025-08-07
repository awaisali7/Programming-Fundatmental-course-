#include <iostream >
using namespace std;
int main()
{
	int size,spc;
	
	cout<<"please enter the size of the diamond:";
	
	cin>>size;
	
	spc=(2*size-1)/2;
	
	for(int i=1 ; i<=size ;i++){
	
		for(int j=1;j<=spc;j++){
	
			cout<<" ";
	
		} for(int j=1;j<=2*i-1;j++){
	
			if (j==1 || j==2*i-1){
	
				cout<<"*";
	
			}
	
			else{
	
				cout<<" ";
	
			}
	
		}
		cout<<endl;
		
		spc--;
	
	}
	
	spc=0;
	
	for(int i=size;i>=1;i--){
	
		for(int j=1;j<=spc;j++){
	
			cout<<" ";
	
		}
	
		for(int j=1;j<=2*i-1;j++){
	
			if(j==1 || j==2*i-1){
	
				cout<<"*";
	
			}
			else{
	
				cout<<" ";
	
			}
	
		}
		cout<<endl;
	
	spc ++;
	
	}
	system("pause");
	
	return 0;
}
