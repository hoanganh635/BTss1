#include<stdio.h>

int main(){
	
	long number = 12345;
	int a = number / 10000;
	int b = ((number / 1000) % 10) * 10;
	int c = ((number / 100) % 10) * 100;
	int d = ((number / 10) % 10) * 1000;
	int e = (number % 10) * 10000	;
	
	long result = a + b + c + d + e; 
	printf("so dao nguoc cua %d là %d",number,result);
	return 0;	
}
