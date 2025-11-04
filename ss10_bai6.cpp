#include <stdio.h>

int main() {
    int n;
    printf("Nhap vao so phan tu cua mang: ");
    scanf("%d", &n);

    int arr[n];

    for (int i = 0; i < n; i++) {
        printf("Hay nhap vao phan tu thu %d:",i+1);
		scanf("%5d", &arr[i]);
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
        if (swapped == 0) {
            break;
        }
    }
	printf("Mang sau khi sap xep:\n");
	for(int i=0;i<n;i++){
		printf("%5d",arr[i]);
	}
	printf("\n");

return 0;
}
