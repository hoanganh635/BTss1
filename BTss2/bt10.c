#include<stdio.h>
#include<math.h>
int main(){
	
	int a = 5,b = 10, c = 15;
	float s;
    s = (sqrt((a * a) + (b * b)) / (c + 1)) + ((float)(a * b) / c) - sqrt(fabs(a - b) + (c * c));	
	printf("s = %f",s);
	
	return 0;
}

