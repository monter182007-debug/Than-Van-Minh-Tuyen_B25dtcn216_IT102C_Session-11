/*
1.Khoi tao mang tang dan
2.Nhap phan tu can tim
3.Dat bien trai, phai
4.So sanh phan tu giua
5.Cap nhap gioi han tim kiem
6.In ket qua
*/

#include<stdio.h>

int main(){
	int arr[]={1,3,5,7,9,11};
	int n=6;
	
	int i;
	printf("Nhap phan tu can tim: ");
	scanf("%d",&i);
	
	int left=0, right=n-1, mid, found=0;
	
	while(left<=right){
		mid=(left+right)/2;
		if(arr[mid]==i){
			printf("Phan tu %d duoc tim thay tai chi so %d",i,mid);
			found=1;
			break;
		}else if(arr[mid]>i){
			right = mid-1;
		}else{
			left=mid+1;
		}
	}
	if(found==0){
		printf("Khong tim thay phan tu %d trong mang",i);
	}
}
