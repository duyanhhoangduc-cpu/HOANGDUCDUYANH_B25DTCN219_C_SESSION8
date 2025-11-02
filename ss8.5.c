#include <stdio.h>
int main() {
    int n;
    int a[100];
    int i;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    // Nhap tung phan tu cua mang
    for (i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &a[i]);
        // Kiem tra phan tu co phaiso le khong
        while (a[i] % 2 == 0) { // Neu la so chan thi bat nhap lai
            printf("Phan tu phai la so le. Nhap lai phan tu thu %d: ", i + 1);
            scanf("%d", &a[i]);
        }
    }
    printf("\nMang gom cac so le vua nhap la: ");
    for (i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }


    return 0;
}

