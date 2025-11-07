/*
1.Khoi tao du lieu
2.Lay gia mua ban dau
3.Khoi tao bien luu muc lo nho nhat
4.Duyet qua cac thang con lai
5.Ket luan va in ket qua
*/

#include <stdio.h>

int main() {
    int n;
    printf("Nhap so thang: ");
    scanf("%d", &n);

    if (n < 2) {
        printf("Can co it nhat 2 thang de tinh toan!\n");
        return 0;
    }

    int arr[n];
    printf("Nhap gia co phieu cua tung thang:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int buy_price = arr[0];
    int min_loss = 0;
    int has_loss = 0;

    for (int i = 1; i < n; i++) {
        if (arr[i] < buy_price) {
            int loss = buy_price - arr[i];
            if (!has_loss) {
                min_loss = loss;
                has_loss = 1;
            } else if (loss < min_loss) {
                min_loss = loss;
            }
        }
    }

    if (has_loss) {
        printf("Ban se lo it nhat la: %d\n", min_loss);
    } else {
        printf("Khong bi lo! Ban co the ban co lai.\n");
    }

    return 0;
}
