#include<stdio.h>

int main(){
	
	int n;
	printf("Hay nhap vao so phan tu trong mang:");
	scanf("%d",&n);
	
	int arr[n];
	
	for(int i=0;i<n;i++){
		printf("Hay nhap vao phan tu thu %d:",i + 1);
		scanf("%d",&arr[i]);
	}
	int x;
	
	printf("\nHay nhap vao so x can tim trong mang: ");
	scanf("%d",&x);
	
	int count = 0;
	
	for(int i=0;i<n;i++){
		if(arr[i] == x){
		count++;
    	}
}
	if (count > 0) {
    printf("So %d xuat hien %d lan trong mang.\n", x, count);
} else {
    printf("Phan tu %d khong xuat hien trong mang.\n", x);
}

	
return 0;
}
