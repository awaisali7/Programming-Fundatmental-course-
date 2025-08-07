#include<iostream>
using namespace std;
int main()
{
	int n,count=0,counter=0,x=0;
	cout<<"renter number of rows:";
	cin>>n;
	for(int i=1;i<=n;++i){
	
	for(int s=1;s<=n-i;++s){
		cout<<" ";
		++count;
	}
	while(x!=2*i-1)
	{
		if(count<=n-1){
			cout<<i+x<<" ";
			++count;
		}
		else{
			++counter;
			cout<<i+x<<" ";
		}
		++x;
	} counter =count=x=0;
	cout<<endl;
}
system("pause");
return 0;
}
