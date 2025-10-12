#include <stdio.h>
#include <math.h>

int main(){
	float r;
	printf("gia tri cua PI la: %lf \n",M_PI);
	
	printf("moi ban nhap vao ban kinh hinh tron: ");
	scanf("%f",&r);
	
	float chuVi = 2 * r * M_PI;
	float s = M_PI * r * r;
	
	printf("chu vi = %.2f , dien tich = %.2f ",chuVi,s);
	return 0;
	
}
