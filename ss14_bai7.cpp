#include <stdio.h>
#include <stdbool.h> 
bool laSoNguyenTo(int n) {
    if (n < 2) 
        return false; 
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) 
            return false; 
    }
    return true; 
}

int main() {
    int x;
    printf("Nhap mot so nguyen: ");
    scanf("%d", &x);

    if (laSoNguyenTo(x))
        printf("%d la so nguyen to.\n", x);
    else
        printf("%d khong phai la so nguyen to.\n", x);

    return 0;
}

