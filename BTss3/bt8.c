#include <stdio.h>

int main(){
	int number;
	printf("moi ban nhap vao mot so nguyen co 4 chu so : ");
	scanf("%d",&number);
	
	int a = number / 1000;
	int b = (number / 100) % 10;
	int c = (number / 10) % 10;
	int d = number % 10;
	
	int reverseNumber = d*1000 + c*100 + b*10 + a;
	printf("so dao nguoc cua %d la %d ",number,reverseNumber);
	return 0;
}
