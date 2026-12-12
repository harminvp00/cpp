/**
 * Pointers: used to store the memory locations
 * */

#include <stdio.h>

int main(){
	
	int var = 1000;
	int* ptr = &var;

	printf("%zu\n", sizeof(ptr));
	return 0;
}
