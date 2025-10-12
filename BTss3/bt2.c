#include <stdio.h>
#include <math.h>

int main(){
	float c,f;
	printf("moi ban nhap nhiet do muon chuyen (do C): ");
	scanf("%f",&c);
	f = (c*9/5) + 32;
	printf("%.2f do C = %.2f do F",c,f);
	return 0;
	
}
