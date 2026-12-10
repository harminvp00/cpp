
	
#include<stdio.h>

/*
 * find the index of element which is being repeat
 * verify that array index + (n/2) is also that element
 * if okay then return the consicutive element
 * */

void findElementThatRepeatN2(int arr[]) {
	// int index = 0;
	// printf("\nArray[%d] = %d\nArray[%d] = %d", index, arr[index], index + (12/2) - 1, arr[index + (12/2) - 1]);
	
	// real algorithm for problem
	
	int consicutive = 0;
	for(int index = 0; index < 12; index++){
		if(arr[index] == arr[index + (12 / 2) - 1]){
			printf("founded\n");
			consicutive = arr[index];
			break;
		}
	}
	
	printf("Element that is repeat in sorted array for n/2 time is %d\n", consicutive);
} 

int main(){

	int array[12] = {0, 1, 2, 3, 4, 4, 4, 4, 4, 4, 4, 5};

	findElementThatRepeatN2(array);
	return 0;
}
