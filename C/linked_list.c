
#include<stdio.h>

/**
 * Array limitations
 * Static memory allocations
 * constly insertion and deletion
 * contiguous memory requirement
 *
 * How Linked List solved Array issues:
 * Dynamic data structure whose sized can be adjusted as require without pre specifying fixed size,
 * element do not need to consecutive memory.
 * linear order are maintained using pointers.
 *
 * Linked List is collection of node linked by links (pointers)
 *
 * Node structure
 * data: store actual data
 * link (pointer): store memory address of the next node
 *
*/

struct Node {
	int data;
	struct Node *next	;
};

int main(){	

	struct Node third = { 300, NULL };
	struct Node second = { 200, &third };
	struct Node first = { 100, &second };

	struct Node *pointer = &first;

	while(pointer != NULL){
		printf("%d\n", pointer->data);
		pointer = pointer->next;	
	}
	return 0;
}
