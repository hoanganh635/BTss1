#include <stdio.h>
#include <math.h>

int main (){
	int a,b;
	float s;
	printf("moi ban nhap vao so nguyen duong a: ");
	scanf("%d",&a);
	printf("moi ban nhap vao so nguyen duong b: ");
	scanf("%d",&b);
	s = (sqrt(a*a + b*b) / (a+b)) + ((sqrt(a) + sqrt(b)) / (a*b));
	
	printf("gia tri cua bieu thuc s la: %.2f",s);
	
	return 0;
}
