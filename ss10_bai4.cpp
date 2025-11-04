#include<stdio.h>

int main(){
	
	int arr[] = {4,5,6,7,8,4,3,5,6,3,5};
    int n =	sizeof(arr)/sizeof(arr[0]);
    printf("So phan tu trong mang: %d\n",n);
    
    printf("Mang truoc khi hoan doi :\n");
    for(int i = 0;i < n;i++){
    	printf("%5d",arr[i]);
	}
      
    for(int i = 0;i < n - 1;i++){
    	for(int j = 0;j < n - i - 1;j++){
    		if(arr[j] > arr[j + 1]){
    			int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
			}
		}
	}
	
	printf("\nMang sau khi hoan doi:\n ");
	for(int i = 0;i < n;i++){
		printf("%5d", arr[i]);
	}
    printf("\n");
return 0;
}


