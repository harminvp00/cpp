#include <stdio.h>


int add(int x, int y){
	return x + y;
}

void main(){

	// NULL pointers 
	int *p1 = NULL;
	
	// Segmentation fault
	// printf("%p\n", *p1); 
	
	// dangling pointer
	int *p2;
	{
		int x = 100;
		p2 = &x;
	}

	printf("%p %d\n", p2, *p2);

	// Wild Pointer
	int *p3; // undefiend pointer 

	// unsafe state
	// this below line also occurs the segmentation fault
	// printf("%p %d\n", p3, *p3);

	int (*p)(int, int) = add;
	printf("%d\n", p(10, 20));
}
