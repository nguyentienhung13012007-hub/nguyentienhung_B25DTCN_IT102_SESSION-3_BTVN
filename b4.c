#include <stdio.h>
#include <math.h>
int main (){
	float diemToan,diemVan,diemAnh,Sum,Average;
	 printf("diemToan: \ndiemVan : \ndiemAnh: \n");
	 scanf("%f %f %f ",&diemToan,&diemVan,&diemAnh);
	 Sum= diemToan+diemVan+diemAnh;
	 Average= Sum/ 3;
	 printf("Tong la: %.2f\n",Sum);
	 printf("Trung binh la: %.2f",Average) ;
	 
	return 0; 
} 


