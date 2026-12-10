

// this is standard input/output library file.
#include<stdio.h>

int main(){
  
  // pointers
  int number = 102;
  int *pointer_number = &number;

  // pointer address of the data
  printf("Pointer data is - %d\n", pointer_number);
	
  // the data is actual data
  printf("Actual data is - %d\n", number);

  return 0;
}


