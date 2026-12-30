#include<stdio.h>

int main(){

	int array[5] = {1, 2, 3, 4, 5},
	    *pointer = array;

	int A = 1148, *P = &A, **Q = &P;

	// basic pointer idea
	printf("%d\n", pointer);
	printf("%d\n", *pointer);
	printf("%d\n", *pointer + 1);


	// pointer to pointer idea
	printf("A = %d P = %d *P = %p\n", A, P, *P);
	printf("*P = %d, *Q = %d, **Q = %d\n", *P, *Q, **Q);


	// Array of Pointer
	int x = 30, y = 20, z = 10;
	int* pointer_array[5] = { &x, &y, &z };

	printf("Array of pointer p => %d, Array of pointer *p => %d\n", pointer_array, *pointer_array);

	for (int i = 0; i < 3; i++) {
        	printf("Value of var%d: %d\tAddress: %p\n", i + 1, *pointer_array[i], pointer_array[i]);
    	}

	/* printf("Values in Array : %d %d %d\n",

		pointer_array,
		pointer_array + 1,
		pointer_array[2]  
	); */
	
	return 0;
}

