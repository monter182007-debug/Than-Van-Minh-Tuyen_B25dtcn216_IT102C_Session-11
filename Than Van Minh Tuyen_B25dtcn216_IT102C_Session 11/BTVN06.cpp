/*
1.Nhap mang so nguyen 
2.Kiem tra so luong phan tu (neu it hon 2 bao loi)
3.Tim phan tu lon nhat
4.Tim phan tu lon thu 2
5.In ra ket qua
*/

#include<stdio.h>

int main(){
	int n, i;
    printf("Nhap so luong phan tu: ");
    scanf("%d", &n);

    if (n < 2) {
        printf("Loi: Mang phai co it nhat 2 phan tu.\n");
        return 0;
    }

    int arr[n];
    printf("Nhap cac phan tu cua mang:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int max1 = arr[0];
    int max2 = 0;

    for (i = 1; i < n; i++) {
        if (arr[i] > max1) {
            max1 = arr[i];
        }
    }

    for (i = 0; i < n; i++) {
        if (arr[i] > max2 && arr[i] < max1) {
            max2 = arr[i];
        }
    }

    if (max2 == 0) {
        printf("Loi: Khong co phan tu lon thu hai trong mang.\n");
    } else {
        printf("Phan tu lon nhat: %d\n", max1);
        printf("Phan tu lon thu hai: %d\n", max2);
    }
}
