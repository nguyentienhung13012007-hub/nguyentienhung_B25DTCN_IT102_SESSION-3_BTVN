#include <stdio.h>
int main(){
	int n, nghichDao=0; 
	printf("nhap vao so nguon co 4 chu so ");
	scanf("%d", &n);
	
	nghichDao =(n % 10) * 1000 + (n / 100 % 10) * 10 + (n / 1000); 
	printf("so nghich dao: %n", nghichDao);
	
	return 0;
} 
