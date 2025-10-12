#include <stdio.h>
#include <math.h>

int main(){
	
    int numberA;
    float result;
	printf("moi ban nhap so nguyen duong lon hon 1: ");
	scanf("%d",&numberA);
		result = ((float)1 / ((numberA - 1) * numberA)) + ((float)1 / (numberA * ( numberA + 1))) + ((float)1 / ((numberA + 1) * (numberA + 2)));
		
	printf(" gia tri cua result la: %.5f",result);
		
	return 0;
}
