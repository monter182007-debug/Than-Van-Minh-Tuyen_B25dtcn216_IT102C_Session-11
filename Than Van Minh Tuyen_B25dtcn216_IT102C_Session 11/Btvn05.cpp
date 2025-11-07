/*
1.Khoi tao chuoi
2.Nhap chuoi can tim tu nguoi dung
3.Duyet mang bang vong lap Linearsearch
4.In ket qua
*/

#include<stdio.h>
#include<string.h>

int main(){
	char arr[5][20]={"apple","banana","orange","grape","mango"};
	char target[20];
	int i;
	
	printf("Nhap chuoi can tim: ");
	scanf("%s",&target);
	
	for(i=0;i<5;i++){
		if(strcmp(arr[i],target)==0){
			printf("Chuoi %s duoc tim thay tai vi tri %d",target,i);\
			return 0;
		}
	}
	printf("Khong tim thay chuoi trong mang!");
}
