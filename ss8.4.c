#include <stdio.h>

int main() {
    int a[5] = {1, 2, 3, 4, 5};

    int i; // Bien dem dung trong vong lap

    // Thay doi gia tri trong mang
    for (i = 0; i < 5; i++) {
        if (a[i] % 2 == 0) {
            a[i] = a[i] + 3; //so chan thi tang 3dv
        } else {
            a[i] = a[i] + 2; //so le thi tang 2dv
        }
    }

    // In ra mang moi sau khi thay doi
    printf("Mang sau khi thay doi la: ");
    for (i = 0; i < 5; i++) {
        printf("%d ", a[i]);
    }

    return 0;
}

