#include<stdio.h>
#include<stdlib.h>

int main(){
	int number[100], choice, i, n, j, sum=0, average=0, currenIndex=0;
	int choiceOne, temp, isSwap, valueInsert, indexMax, isSorted = 0;
	int left, right, mid, searchValue, isSearched, isFound = 0;
	int indexDelete;
	int indexInsert;
	int position;
	
	do{
		printf("\n************MENU***********");
		printf("\n1.Nhap gia tri n phan tu.");
		printf("\n2.In gia tri cac phan tu mang.");
		printf("\n3.Tinh va in tong, trung binh cong cac phan tu mang.");
		printf("\n4.In ra gia tri lon nhat va nho nhat cua mang.");
		printf("\n5.Sap xep mang.");
		printf("\n6.Tim kiem phan tu theo gia tri nhap vao tu ban phim");
		printf("\n7.Xoa phan tu theo chi so phan tu nhap tu ban phim");
		printf("\n8.Chen 1 phan tu vao mang voi chi so va gia tri nhap tu ban phim");
		printf("\n9.Xoa cac phan tu co gia tri bang gia tri nhap tu ban phim");
		printf("\n10.Thoat");
		printf("\nVui long chon cac chuc nang:");
		scanf("%d",&choice);
		
		switch(choice){
	case 1:
				printf("Nhap vao phan tu cua mang: ");
				scanf("%d",&n);
				if(n+currenIndex<=100){
				for(i=0;i<n;i++){
					printf("number[%d]= ",currenIndex);
					scanf("%d",&number[currenIndex]);
					currenIndex++;
				}
			}
				break;
	case 2:
				printf("Cac gia tri trong mang la: ");
				for(i=0;i<n;i++){
					printf("%d ",number[i]);
				}
				break;
	case 3:
				for(i=0;i<currenIndex;i++){
					sum+=number[i];
				}printf("Tong cac phan tu trong mang la: %d",sum);
				for(i=0;i<currenIndex;i++){
					average=sum/currenIndex;
				}printf("\nTrung binh cac phan tu trong mang la: %d",average);
			break;
	case 4:
		if (n == 0) printf("B?n chua nh?p m?ng!");
            else {
            int max = number[0];
            int min = number[0];
                for ( i = 0; i < currenIndex; i++){
                    if (number[i] > max){
					max = number[i];
                    }if (number[i] < min){
				    min = number[i];
                }
            }
                printf("Phan tu lon nhat trong mang: %d\n", max);
                printf("Phan tu nho nhat trong mang: %d", min);
            }
            break;
	case 5:
		printf("\n1. Bubble Sort ASC");
		printf("\n2. Selection Sort DESC");
		printf("\n3. Insertion Sort ASC");
		printf("\nLua chon cua ban:");
		scanf("%d",&choiceOne);
		switch(choiceOne){
					case 1:
						for(i=0; i<currenIndex-1; i++){
							isSwap = 0;
							for(j=0; j<currenIndex-1-i; j++){
								if(number[j]>number[j+1]){
									temp = number[j];
									number[j] = number[j+1];
									number[j+1] = temp;
									isSwap = 1;
								}
							}
							if(!isSwap){
								break;
							}
						}
						isSorted = 1;
						break;
					case 2:
						for(i=0; i<currenIndex-1; i++){
							indexMax = i;
							for(j=i+1; j<currenIndex; j++){
								if(number[indexMax]<number[j]){
									indexMax = j;
								}
							}
							if(indexMax != i){
								temp = number[indexMax];
								number[indexMax] = number[i];
								number[i] = temp;
							}
						}
						isSorted = 1;
						break;
					case 3:
						for(i=1; i<currenIndex; i++){
							valueInsert = number[i];
							j = i-1;
							while(valueInsert<number[j] && j>=0){
								number[j+1] = number[j];
								j--;
							}
							number[j+1] = valueInsert;
						}
						isSorted = 1;
						break;
					default:
						printf("Khong co lua chon nay");
				}
				break;
	case 6:
    printf("Nhap vao gia tri can tim kiem: ");
    scanf("%d", &searchValue);
    if(isSorted){
        int left = 0;
        int right = currenIndex - 1;
        int mid;
        while(left <= right){
            mid = left + (right - left) / 2;
            
            if(number[mid] == searchValue){
                printf("Tim thay phan tu co chi so %d co gia tri bang %d\n", mid, searchValue);
                isFound = 1;
                break;
            } else if(number[mid] < searchValue){
                left = mid + 1;
            } else {
                right = mid - 1;
            }
        }
    } else {
        for( i = 0; i < currenIndex; i++){
            if(number[i] == searchValue){
                printf("Tim thay phan tu co chi so %d co gia tri bang %d\n", i, searchValue);
                isFound = 1;
                break;	
            }
        }
    }
    if(!isFound){
        printf("Khong tim thay phan tu nao co gia tri bang %d\n", searchValue);
    }
    
    break;
	case 7:
		printf("Nhap vao phan tu can xoa:");
				scanf("%d",&indexDelete);
				for(i=indexDelete; i<currenIndex-1;i++){
					number[i] = number[i+1];
				}
				number[currenIndex-1] = 0;
				n--;
				break;
	case 8:
		printf("Nhap vao chi so can chen:");
				scanf("%d",&indexInsert);
				printf("Nhap vao gia tri can chen:");
				scanf("%d",&valueInsert);
				for(i=currenIndex; i>indexInsert;i--){
					number[i] = number[i-1];
				}
				number[indexInsert] = valueInsert;
				n++;
			break;
	case 9:
		do
                {
                    printf("Nhap vao vi tri can xoa: ");
                    scanf("%d", &position);
                    if (position < 0 || position > currenIndex - 1) printf("Vi tri khong hop le (0 -> %d)\n", n - 1);
                } while (position < 0 || position > currenIndex - 1);

                for (int i = position; i < currenIndex; i++)
                {
                    number[i] =number[i + 1];
                }
                currenIndex--;
                printf("Xoa phan tu thanh cong!\n");
			break;
	case 10:
			exit(0);
		}
	}while(1);
}
