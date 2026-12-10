
#include<stdio.h>

int main(){
	
	// define variables and an array of two dimensions (rows and columns)
	int row = 3, column = 4, matrix[row][column];

	// input matrix elements 
	for(int i = 0; i < row; i++){
	    for(int j = 0; j < column; j++){
		printf("Enter a element for matrix[%d][%d]: ", i, j);
		scanf("%d", &matrix[i][j]);
	    }
	}

	// new line 
	printf("\n");

	// to print the matrix
	printf("Matrix is: \n");
	for(int i = 0; i < row; i++){
	    for (int j = 0; j < column; j++){
		printf("%d ",matrix[i][j]);
	    }
	    printf("\n");
	}

	return 0;
}

