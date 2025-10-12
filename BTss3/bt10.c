#include <stdio.h>
#include <math.h>

int main(){
	
	int a,b;
	float s;
	printf("moi ban nhap so nguyen duong a: ");
	scanf("%d",&a);
	printf("moi ban nhap so nguyen duong b: ");
	scanf("%d",&b);
	
	s = sqrt(a + sqrt(b + 1)) + sqrt(b + sqrt(a*a + b*b));
	
	printf("gia tri cua S la: %.2f",s);
	
	return 0;
}
