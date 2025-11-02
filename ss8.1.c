#include <stdio.h>

int main() {
    // Khai bao va gan gia tri cho mang gom 5 phan tu
    int a[5] = {3, 8, 11, 6, 9};

    // Bien i dung de duyet mang
    // Bien coChan dung de kiem tra xem mang co so chan hay khong
    int i, coChan = 0;

    printf("Cac phan tu chan trong mang la: ");

    // Duyet qua tung phan tu cua mang
    for (i = 0; i < 5; i++) {
        // Neu phan tu a[i] chia het cho 2 thi do la so chan
        if (a[i] % 2 == 0) {
            printf("%d ", a[i]); // In ra phan tu chan
            coChan = 1; // Danh dau la da tim thay so chan
        }
    }

    // Neu khong tim thay so chan nao thi in thong bao
    if (coChan == 0) {
        printf("Mang khong chua so chan.");
    }

    return 0;
}

