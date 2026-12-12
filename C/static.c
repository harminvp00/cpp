#include <stdio.h>

void fun(){
	static int number = 100;
	number += 20;
	printf("%d\n", number);
}


void fun2(){
	int number = 100;
	number += 20;
	printf("%d\n", number);
}
void main(){

	fun();
	fun();
	fun();

	fun2();
	fun2();
	fun2();
}
