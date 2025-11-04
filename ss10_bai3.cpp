#include <stdio.h>

int main() {
    int n, x, found = -1;

    printf("Nhap vao so phan tu cua mang: ");
    scanf("%d", &n);

    int arr[n];

    for (int i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    printf("Nhap gia tri can tim: ");
    scanf("%d", &x);

    for (int i = 0; i < n; i++) {
        if (arr[i] == x) {
            found = i; 
            break;     
        }
    }

    if (found != -1)
        printf("Gia tri %d duoc tim thay tai chi so %d.\n", x, found);
    else
        printf("Khong tim thay gia tri %d trong mang.\n", x);

    return 0;
}


