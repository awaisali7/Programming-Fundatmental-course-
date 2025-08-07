#include<iostream>
using namespace std;
 

bool upper_triangular_matrix(int arr[][4],const int rows,const int cols);
int main(){
	const int rows = 4;
	const int cols = 4;
	int square_matrix[4][4];
	bool function;

	cout << "Enter a square matrix of 4x4: ";
	cout << "Enter inputs row-wise: ";
	for (int i=0; i < rows; i++){
		for (int j=0; j < cols; j++){
	
		cin >> square_matrix[i][j];
		}
		cout << square_matrix[i][0] << " "<< square_matrix[i][1] << " "<< square_matrix[i][2] << " "<< square_matrix[i][3] << endl;
	}

	function = upper_triangular_matrix(square_matrix,rows,cols);

	if (function == true)
	{
		cout << "The given matrix is Upper-Triangular." << endl;
	}
	else
	{
		cout << "The given matrix is NOT Upper-Triangular." << endl;
	}



system("pause");
return 0;
}

bool upper_triangular_matrix(int arr[4][4],const int rows){
	int count=0;
	for (int i=1; i < rows; i++){
		for (int j=0; j < i; j++){
			if (arr[i][j] ==  0){
				count++;
			}
		}
	}
	if(count==6){
	return true;
	}
	else {
	return false;
	}
}