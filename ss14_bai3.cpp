#include <stdio.h>

int sum(int a, int b) {
    int sum = a + b;
    return sum;  
}

int main() {
    int x, y;
    printf("Nhap so thu nhat: ");
    scanf("%d", &x);
    printf("Nhap so thu hai: ");
    scanf("%d", &y);

    int ketQua = sum(x, y); 
    printf("Tong cua hai so la: %d\n", ketQua);

    return 0;
}

