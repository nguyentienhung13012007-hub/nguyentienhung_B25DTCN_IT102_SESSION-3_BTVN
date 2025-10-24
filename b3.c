#include <stdio.h>
#include <math.h>
 
int main(){
	float R,chuVi,dienTich;
	printf("nhap vao  ban kinh : ");
	scanf("%f",&R);
	chuVi=R*2*M_PI;
	dienTich=R*R*M_PI;
	printf("chu vi= %.2f\n",chuVi);
	printf("dien tich=  %.2f\n",dienTich); 
	 
	
	
	return 0; 
} 
