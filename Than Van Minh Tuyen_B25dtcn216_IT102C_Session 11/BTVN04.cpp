/*
1.Khoi tao mang so nguyen
2.Dung 2 vong lap for thuc hien thuat toan Bubblesort
3.So sanh va hoan doi cac phan tu neu can
4.In ra mang sau khi sap xep
*/

#include<stdio.h>

int main(){
	int arr[]={9,3,7,5,8}, n=5;
	for(int i=0;i<n-1;i++){
		for(int j=0;j<n-i-1;j++){
			if(arr[j]>arr[j+1]){
				int temp = arr[j];
				arr[j]=arr[j+1];
				arr[j+1]=temp;
			}
		}
	}
	printf("Mang sau khi sap xep tang dan la: ");
	for(int i=0;i<n;i++){
	printf("%d ",arr[i]);
	}
}
