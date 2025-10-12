#include <stdio.h>

int main(){
	int a,b;
	printf("moi ban nhap chieu dai cua canh day a trong tam giac: ");
	scanf("%d",&a);
	printf("moi ban nhap chieu dai cua duong cao b trong tam giac: ");
	scanf("%d",&b);
	
	float s = (a * b) / 2;
	printf(" dien tich cua tam giac la : %.2f",s);
	 
	return 0;
}
