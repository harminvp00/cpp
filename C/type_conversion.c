#include<stdio.h>

int main(){

	int a = 100;
	float b = 200.12;
	float c = a + b;

	b = (float) a;
	
	printf("%d\n", b);
	printf("%f\n", c);
	return 0;
}
