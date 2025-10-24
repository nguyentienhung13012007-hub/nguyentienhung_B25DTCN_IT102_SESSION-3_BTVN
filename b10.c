#include <stdio.h>
#include <math.h>
int main(){
	int a,b;
    double S;
	printf("nhap a = ");
	
	scanf("%d",&a);
    printf("nhap b = ");
    scanf("%d",&b);
	S = sqrt(a+sqrt(b+1.0))+sqrt(b+(a*a+b*b));
	printf("gia tri S= %.2f",S);
	 
	return 0;
	 
} 
