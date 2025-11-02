#include <stdio.h>

int main() {
    int n; // Biens luu so phan tu cua mang
    int i; // Bien dem dung trong vong lap


    // Yeu cau nguoi dng nhap so phan tu cua mang
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);



    // Khai bao mang voi kich thuoc toi da la 100 (co the thay doi neu muon)
    int a[100];

    // Nhap tug phan tu cua mangg
    printf("Nhap cac phan tu cua mang:\n");
    for (i = 0; i < n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }

    // In ra cac pha tu vua nhap
    printf("\nCac phan tu trong mang la: ");
    for (i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }

    return 0;
}

