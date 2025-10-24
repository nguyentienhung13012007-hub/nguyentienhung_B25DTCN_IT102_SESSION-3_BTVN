#include<stdio.h>

int main (){
	float Celsius,Fahrenheit;
	printf("nhap vao do c: ");
	scanf("%f",&Celsius);
	 
	 Fahrenheit=Celsius * 9/5 + 32; 
	

	printf("do F: %.2f\n",Fahrenheit);
	return 0; 
	
}
