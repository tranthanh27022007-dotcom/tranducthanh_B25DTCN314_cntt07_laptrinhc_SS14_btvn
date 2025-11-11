#include <stdio.h>

void nhapMang(int arr[], int *n) {
    printf("Nhap so phan tu (toi da 100): ");
    scanf("%d", n);
    for (int i = 0; i < *n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
    }
}

void inMang(int arr[], int n) {
    printf("Cac phan tu trong mang: ");
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");
}

void themPhanTu(int arr[], int *n, int x, int vt) {
    if (*n >= 100 || vt < 0 || vt > *n) {
        printf("Vi tri hoac kich thuoc khong hop le!\n");
        return;
    }
    for (int i = *n; i > vt; i--)
        arr[i] = arr[i - 1];
    arr[vt] = x;
    (*n)++;
}

void suaPhanTu(int arr[], int n, int vt, int x) {
    if (vt < 0 || vt >= n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    arr[vt] = x;
}

void xoaPhanTu(int arr[], int *n, int vt) {
    if (vt < 0 || vt >= *n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    for (int i = vt; i < *n - 1; i++)
        arr[i] = arr[i + 1];
    (*n)--;
}

void sapXepTang(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (arr[i] > arr[j]) {
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
}

void sapXepGiam(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (arr[i] < arr[j]) {
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
}

int timKiemTuyenTinh(int arr[], int n, int x) {
    for (int i = 0; i < n; i++)
        if (arr[i] == x)
            return i;
    return -1;
}

int timKiemNhiPhan(int arr[], int n, int x) {
    int left = 0, right = n - 1;
    while (left <= right) {
        int mid = (left + right) / 2;
        if (arr[mid] == x)
            return mid;
        else if (arr[mid] < x)
            left = mid + 1;
        else
            right = mid - 1;
    }
    return -1;
}

int main() {
    int arr[100];
    int n = 0;
    int choice;

    do {
        printf("\n------------------- MENU -------------------\n");
        printf("1. Nhap so phan tu va gia tri cac phan tu\n");
        printf("2. In ra gia tri cac phan tu\n");
        printf("3. Them mot phan tu vao vi tri chi dinh\n");
        printf("4. Sua mot phan tu o vi tri chi dinh\n");
        printf("5. Xoa mot phan tu o vi tri chi dinh\n");
        printf("6. Sap xep cac phan tu\n");
        printf("7. Tim kiem phan tu nhap vao\n");
        printf("8. Thoat\n");
        printf("-------------------------------------------\n");
        printf("Nhap lua chon: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                nhapMang(arr, &n);
                break;
            case 2:
                inMang(arr, n);
                break;
            case 3: {
                int x, vt;
                printf("Nhap gia tri can them: ");
                scanf("%d", &x);
                printf("Nhap vi tri can chen (0 - %d): ", n);
                scanf("%d", &vt);
                themPhanTu(arr, &n, x, vt);
                break;
            }
            case 4: {
                int vt, x;
                printf("Nhap vi tri can sua: ");
                scanf("%d", &vt);
                printf("Nhap gia tri moi: ");
                scanf("%d", &x);
                suaPhanTu(arr, n, vt, x);
                break;
            }
            case 5: {
                int vt;
                printf("Nhap vi tri can xoa: ");
                scanf("%d", &vt);
                xoaPhanTu(arr, &n, vt);
                break;
            }
            case 6: {
                int subChoice;
                printf("a. Giam dan (1)\n");
                printf("b. Tang dan (2)\n");
                printf("Chon kieu sap xep: ");
                scanf("%d", &subChoice);
                if (subChoice == 1)
                    sapXepGiam(arr, n);
                else
                    sapXepTang(arr, n);
                break;
            }
            case 7: {
                int subChoice, x;
                printf("Nhap phan tu can tim: ");
                scanf("%d", &x);
                printf("a. Tim kiem tuyen tinh (1)\n");
                printf("b. Tim kiem nhi phan (2)\n");
                printf("Chon phuong phap tim kiem: ");
                scanf("%d", &subChoice);
                int pos;
                if (subChoice == 1)
                    pos = timKiemTuyenTinh(arr, n, x);
                else
                    pos = timKiemNhiPhan(arr, n, x);
                if (pos != -1)
                    printf("Tim thay %d o vi tri %d\n", x, pos);
                else
                    printf("Khong tim thay!\n");
                break;
            }
            case 8:
                printf("Thoat chuong trinh.\n");
                break;
            default:
                printf("Lua chon khong hop le!\n");
        }
    } while (choice != 8);

    return 0;
}

