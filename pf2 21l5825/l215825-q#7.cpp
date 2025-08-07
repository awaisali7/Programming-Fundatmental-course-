#include<iostream>
using namespace std;

int main()
{
	int i, j, num,x=0;
     
    cout << "enter the size of pattern.";
    cin >> num;

     

    for(i = 1; i <= num; i++)
    {
    	
		for(j = 1; j <= num; j++)
		
		{
        
		    if(j == i || j == ((num - i)+1))
        
		    {
        
		        cout << i-x ;
        
		    }
        
		    cout << " ";
        
		}
        
		cout << endl;
        
		if(i==((num/2)+1)){
        
			x=2;
		
		}else if(i>=((num/2)+1)){
        
			x=x+2;
		
		}
    
}

system("pause");		

 	return 0;
}
