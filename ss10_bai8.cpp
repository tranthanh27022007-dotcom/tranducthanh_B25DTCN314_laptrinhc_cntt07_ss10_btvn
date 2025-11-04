#include <stdio.h>

int main() {
    int n, x;

    printf("Nhap vao so phan tu cua mang: ");
    scanf("%d", &n);

    int arr[n];

    for (int i = 0; i < n; i++) {
    	printf("Nhap vao phan tu thu %d:",i+1);
        scanf("%d", &arr[i]);
    }

    for (int i = 0; i < n - 1; i++) {
        int swapped = 0;
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swapped = 1;
            }
        }
        if (swapped == 0) break; 
    }

    printf("Mang sau khi sap xep tang dan: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    printf("\nNhap gia tri can tim: ");
    scanf("%d", &x);

    int left = 0, right = n - 1, found = -1;

    while (left <= right) {
        int mid = (left + right) / 2;

        if (arr[mid] == x) {
            found = mid;
            break;
        } else if (arr[mid] < x) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }

    if (found != -1)
        printf("Gia tri %d duoc tim thay tai chi so %d.\n", x, found);
    else
        printf("Khong tim thay gia tri %d trong mang.\n", x);

    return 0;
}

