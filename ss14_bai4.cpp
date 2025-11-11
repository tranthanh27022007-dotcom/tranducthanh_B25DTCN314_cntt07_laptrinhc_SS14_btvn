#include<stdio.h>

void InMang(int arr[],int n){

 printf("Cac phan tu trong mang la:");
 for(int i=0;i<n;i++){
   	printf("%d  ",arr[i]);
    }
}
int main(){
	int n;
	printf("Hay nhap vao so luong phan tu cua mang:");
    scanf("%d",&n);
    int arr[n];
    
    for(int i=0;i<n;i++){
    	printf("Nhap vao phan tu thu %d: ",i+1);
    	scanf("%d",&arr[i]);
	}
	InMang(arr, n);
	
return 0;
}



