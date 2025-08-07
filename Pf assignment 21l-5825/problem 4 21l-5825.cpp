#include <iostream>
using namespace std;
int main(){
	
	int x1, x2, x3, y1, y2, y3, a, b, c;
	
	cout << "Enter the First Coordinate. \n" << "x :";
	cin >> x1;
	cout << "y: ";
	cin >> y1;
	
	cout << "Enter the Second Coordinate. \n" << "x :";
	cin >> x2;
	cout << "y: ";
	cin >> y2;
	
	cout << "Enter the Third Coordinate. \n" << "x :";
	cin >> x3;
	cout << "y: ";
	cin >> y3;
	 
	 a = (((x2-x1)*(x2-x1))+((y2-y1)*(y2-y1)));
	 b = (((x3-x1)*(x3-x1))+((y3-y1)*(y3-y1)));
	 c = (((x3-x2)*(x3-x2))+((y3-y2)*(y3-y2)));

	 
	 if  (((a*a)+(b*b))==(c*c)) {
	 	cout << "The given Triangle is Right Angled Triangle";
	 }
	 else if ((a*a)==(b*b)==c*c) {
	 	cout << "The given Triangle is Scalene Triangle";
	 }
	 else {
	 	cout << "The Triangle is neither Scalene nor Right Angled";
	 }
	 
	 
	cout << endl;
	system("pause");
	return(0);
	 
	  
	 
	 
}
