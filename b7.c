#include <stdio.h>

int main() {
    int n;
    printf("Nhap mot so nguyên co 4 chu so: ");
    scanf("%d", &n);

     S = (n % 10)+ ((n / 10) % 10)+ ((n / 100) % 10) + (n / 1000);

    printf("S = %d\n", S);
    return 0;
}

