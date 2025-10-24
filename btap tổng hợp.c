#include <stdio.h>
#include <math.h> 
int main (){
	int a,b ; 
	float S; 
	printf("nhap a>0\n ");
	scanf("%d",&a);
	
	printf("nhap b>0\n");
	 
	
	scanf("%d",&b);  
	S=(sqrt(a*a+b*b)/(a+b))+((sqrt(a)+sqrt(b))/(a*b));
	printf("gia tri cua S = %.2f",S);
	 
	
	return 0; 
} 
