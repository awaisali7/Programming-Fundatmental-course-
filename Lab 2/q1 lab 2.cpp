//There is an ice-cream parlor which serves three flavors of ice cream: strawberry, 
//chocolate, and vanilla. 
//One by one, the user is asked the number of scoops that will be needed for each 
//flavor. After that depending on the entered data, you have to calculate the final bill 
//and print it. The price of one scoop is 100. 
//The prices above are without GST the final bill has to have GST included i.e. 17% 

#include <iostream>
using namespace std;
int main()
{
	int strw=0,van=0,choc,price=0,gst=0,total=0,scoop=0;
	cout<<"enter the number of strawberry ice cream scoops"<<endl;
	
cin>>strw;

cout<<"enter the number of vanilla ice cream scoop"<<endl;

cin>>van;

cout<<"enter the number of choclate ice cream scoop"<<endl;


cin>>choc;


		scoop=strw*100+van*100+choc*100;
	
	gst=(scoop/100)*17;

total=scoop+gst;

cout<<"the total cost of all the scoops is "<<total<<endl;
	
	
	return 0;
}
