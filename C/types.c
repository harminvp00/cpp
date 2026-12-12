#include<stdio.h>
#include<limits.h>

int main(){
	unsigned char x = 255;
	x = x + 1;

	int y = INT_MAX;
	y = y + 1;

	int z = -1;

	printf("%d\n", z);
	printf("%d\n", INT_MAX);
	printf("%d\n", INT_MIN);
	printf("%u\n", x);
	printf("%d\n", y);
	return 0;
}
