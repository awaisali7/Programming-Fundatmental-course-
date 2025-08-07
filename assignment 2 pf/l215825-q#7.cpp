#include<iostream>
using namespace std;

int main()
{
	int i=1, j=1, num1,x=0;
     
    cout << "enter the size of pattern.";
    cin >> num1;

     

    while( i <= num1 )
    {
    	
		for(j=1; j <= num1;j++)
		
		{
        
		    if(j == i || j == ((num1 - i)+1))
        
		    {
        
		        cout << i-x ;
        
		    }
        
		    cout << " ";
        
		}
        
		cout << endl;
        
		if(i==((num1/2)+1)){
        
			x=2;
		
		}else if(i>=((num1/2)+1)){
        
			x=x+2;
		
		}
    i++;
}

system("pause");		

 	return 0;
}
