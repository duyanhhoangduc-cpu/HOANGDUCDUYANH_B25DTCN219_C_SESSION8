#include <stdio.h>

int main() {
    int hang, cot; // Bien luu so hang va so cot cua mang
    int a[100][100]; // Khai bao mang 2 chieu toi da 100x100
    int i, j; // Bien dem dung trong vong lap

    // Nhap so hang va so cot
    printf("Nhap so hang: ");
    scanf("%d", &hang);

    printf("Nhap so cot: ");
    scanf("%d", &cot);

    // Nhap tung phan tu trong mang 2 chieu
    printf("\nNhap cac phan tu trong mang:\n");
    for (i = 0; i < hang; i++) {
        for (j = 0; j < cot; j++) {
            printf("a[%d][%d] = ", i, j);
            scanf("%d", &a[i][j]);
        }
    }

    // In ra mang theo ma tran
    printf("\nMang 2 chieu vua nhap la:\n");
    for (i = 0; i < hang; i++) {
        for (j = 0; j < cot; j++) {
            printf("%d\t", a[i][j]); // \t de can le cac cot
        }
        printf("\n"); // Xuong dong sau moi hang
    }

    return 0;
}

