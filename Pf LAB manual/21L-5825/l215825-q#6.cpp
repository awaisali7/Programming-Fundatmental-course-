#include<iostream>

using namespace std;


int reduce(int num , int denom){

		int i = denom;

		if (denom <=0 || num<=0){


cout<<"fraction error!!";

return 1;

}

if(num % i == 0 || denom % i == 0){

cout<<"fraction error!!";

return 0;	
	
}
		do

 {

  if (num % i == 0 && denom % i == 0)

  {

   num = num/i;

   denom = denom/i;

   

  }

i--; }

while (i>=2);

 if (denom == 1)

  cout << num;

 else

  cout <<"the simplified fraction is: " <<num << "/" << denom;

return 1;

}

int main (){

	int num1 ,num2;

		

	cout<<"enter the numerator."<<endl;

	cin>>num1;

	cout<<"enter the denominator."<<endl;

	cin>>num2;

	 
	reduce(num1,num2);
return 0;
}

