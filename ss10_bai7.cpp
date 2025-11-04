#include <stdio.h>

int main() {
    int n, x;
    printf("Nhap vao so phan tu cua mang: ");
    scanf("%d", &n);

    int arr[n];

    
    for (int i = 0; i < n; i++) {
    	printf("Nhap cac phan tu thu %d (theo thu tu tang dan):\n",i+1);
        scanf("%d", &arr[i]);
    }

    printf("Nhap gia tri can tim: ");
    scanf("%d", &x);

    int left = 0;
    int right = n - 1;
    int found = -1;

    while (left <= right) {
        int mid = (left + right) / 2; 

        if (arr[mid] == x) {
            found = mid;  
            break;
        } 
        else if (arr[mid] < x) {
            left = mid + 1; 
        } 
        else {
            right = mid - 1; 
        }
    }

    if (found != -1)
        printf("Gia tri %d duoc tim thay tai chi so %d.\n", x, found);
    else
        printf("Khong tim thay gia tri %d trong mang.\n", x);

    return 0;
}

