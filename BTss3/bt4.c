#include <stdio.h>

int main(){
	float a,b,c,sum,average;
	printf("moi ban nhap vao diem mon toan a: ");
	scanf("%f",&a);
	
	printf("moi ban nhap vao diem mon ly b: ");
	scanf("%f",&b);

	printf("moi ban nhap vao diem mon hoa c: ");
	scanf("%f",&c);
	
	sum = a + b + c;
	average = sum/3;
	
	printf("tong diem la sum = %.2f va diem trung binh la average = %.2f",sum,average);
	 
	return 0;
}
