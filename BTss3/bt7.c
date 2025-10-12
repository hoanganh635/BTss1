#include <stdio.h>

int main(){
	int number;
	printf("moi ban nhap vao 1 so nguyen co 4 chu so :");
	scanf("%d",&number);
	
	int a = number / 1000;
	int b = (number / 100) % 10;
	int c = (number / 10) % 10;
	int d = number % 10;

	int sum = a + b + c + d;
	printf("tong cua cac chu so la : %d",sum);
	return 0;
}
