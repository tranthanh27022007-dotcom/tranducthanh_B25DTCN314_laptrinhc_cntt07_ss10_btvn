#include <stdio.h>

#define MAX 100

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

void bubbleSort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int swapped = 0; 
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                swap(&arr[j], &arr[j + 1]);
                swapped = 1;
            }
        }
        if (!swapped) break; 
    }
}

void hienThiMang(int arr[], int n) {
    if (n == 0) {
        printf("Mang rong!\n");
        return;
    }
    printf("Mang hien tai: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

void themPhanTu(int arr[], int *n) {
    int pos, value;
    printf("Nhap vi tri can chen (0 -> %d): ", *n);
    scanf("%d", &pos);
    if (pos < 0 || pos > *n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    printf("Nhap gia tri can chen: ");
    scanf("%d", &value);

    for (int i = *n; i > pos; i--) {
        arr[i] = arr[i - 1];
    }
    arr[pos] = value;
    (*n)++;
    printf("Da chen thanh cong!\n");
}

void xoaPhanTu(int arr[], int *n) {
    int pos;
    printf("Nhap vi tri can xoa (0 -> %d): ", *n - 1);
    scanf("%d", &pos);
    if (pos < 0 || pos >= *n) {
        printf("Vi tri khong hop le!\n");
        return;
    }

    for (int i = pos; i < *n - 1; i++) {
        arr[i] = arr[i + 1];
    }
    (*n)--;
    printf("Da xoa thanh cong!\n");
}

void capNhatPhanTu(int arr[], int n) {
    int pos, value;
    printf("Nhap vi tri can cap nhat (0 -> %d): ", n - 1);
    scanf("%d", &pos);
    if (pos < 0 || pos >= n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    printf("Nhap gia tri moi: ");
    scanf("%d", &value);
    arr[pos] = value;
    printf("Da cap nhat thanh cong!\n");
}

void timKiemPhanTu(int arr[], int n) {
    int x, found = 0;
    printf("Nhap gia tri can tim: ");
    scanf("%d", &x);
    for (int i = 0; i < n; i++) {
        if (arr[i] == x) {
            printf("Tim thay phan tu %d tai vi tri %d.\n", x, i);
            found = 1;
            break;
        }
    }
    if (!found) {
        printf("Khong tim thay phan tu %d trong mang.\n", x);
    }
}

int main() {
    int arr[MAX], n = 0, choice;

    do {
        printf("\n================ Quan ly danh sach so nguyen ================\n");
        printf("1. Them phan tu vao vi tri bat ky\n");
        printf("2. Xoa phan tu o vi tri bat ky\n");
        printf("3. Cap nhat gia tri tai vi tri bat ky\n");
        printf("4. Tim kiem phan tu trong mang\n");
        printf("5. Hien thi mang\n");
        printf("6. Sap xep mang (Bubble Sort)\n");
        printf("7. Thoat chuong trinh\n");
        printf("=============================================================\n");
        printf("Nhap lua chon: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: themPhanTu(arr, &n); break;
            case 2: xoaPhanTu(arr, &n); break;
            case 3: capNhatPhanTu(arr, n); break;
            case 4: timKiemPhanTu(arr, n); break;
            case 5: hienThiMang(arr, n); break;
            case 6: bubbleSort(arr, n); printf("Da sap xep mang thanh cong!\n"); break;
            case 7: printf("Thoat chuong trinh...\n"); break;
            default: printf("Lua chon khong hop le! Vui long nhap lai.\n");
        }
    } while (choice != 7);

    return 0;
}

