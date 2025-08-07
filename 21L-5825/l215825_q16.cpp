#include<iostream>
using namespace std;
int main(){
	
int a=0,b=0,c=0;

cout<<"Enter the first value:"<<endl;
cin>>a;	

cout<<"Enter the second value:"<<endl;
cin>>b;

cout<<"Enter the third value:"<<endl;
cin>>c;

b=a;
c=b;
a=c;

cout<<"a="<<a<<"b="<<b<<"c="<<c;

system("pause");
return 0;

}
