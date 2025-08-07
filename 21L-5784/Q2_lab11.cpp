/*
Question No 2 (2-D integer array): Write a function in C++ called  bool Exists(int data[][6], int pattern[][3])  
that accepts a 2-dimensional integer array called data of size 6x6 and another 2-D integer array called pattern of size 3x3 as input parameters. 
It returns true if it finds the pattern within the array data and false otherwise.  
*/

#include<iostream>
using namespace std;
 

bool Exists(int data[][6], int pattern[][3]);

int main(){
	const int rows = 6;
	const int cols = 6;
	int square_matrix[6][6];
	int pattern[3][3];
	bool function;


	cout << "Enter a square matrix of 6x6: ";
	cout << "Enter inputs row-wise: ";
	for (int i=0; i < rows; i++){
		for (int j=0; j < cols; j++){
	
		cin >> square_matrix[i][j];
		}
		cout << square_matrix[i][0] << " "<< square_matrix[i][1] << " "<< square_matrix[i][2] << " "<< square_matrix[i][3] <<" "<< square_matrix[i][4] << " "<< square_matrix[i][5] << endl;
	}

	cout << "Enter a square matrix of 3x3 to check: ";
	cout << "Enter inputs row-wise: ";
	for (int i=0; i < 3; i++){
		for (int j=0; j < 3; j++){
	
		cin >> pattern[i][j];
		}
		cout << square_matrix[i][0] << " "<< square_matrix[i][1] << " "<< square_matrix[i][2] << endl;
	}

	function = Exists(square_matrix,pattern);



system("pause");
return 0;
}


bool Exists(int data[][6], int pattern[][3])
{
	int count=0;
	for (int i=0; i < 6; i++){
		for (int j=6; j > 0; j--){
			if(data[i][j] == pattern[i][6-j]){
				count++;
				if(data[i][j]==pattern[i][5-j]){
				count++;
					if(data[i][j]==pattern[i][4-j]){
					count++;
					}
			    }
			}
		}
	}

	if(count == 9)
	{
		return true;
	}
	else 
	{
		return false;
	}
}