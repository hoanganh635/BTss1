#include<stdio.h>

int main(){
	
	long number = 12345;
	int a = number / 10000;
	int b = (number / 1000) % 10;
	int c = (number / 100) % 10;
	int d = (number / 10) % 10;
	int e = number % 10	;
	
	int sum = a + b + c + d + e;
	printf("tong = %d",sum);
	return 0;	
}
