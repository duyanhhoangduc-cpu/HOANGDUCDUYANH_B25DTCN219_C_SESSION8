#include <stdio.h>

int main() {
    int a[5] = {5, 4, 7, 2007, 6};

    int max = a[0]; //phai dung so dau tien co trong mang de so sánh các so khac , vi trong cac truong hop - co the sai
    int min = a[0];

    int i;

    //cap nhat cac so max min kahc nhau 
    for (i = 1; i < 5; i++) {
        if (a[i] > max) {
            max = a[i];
        }
        if (a[i] < min) {
            min = a[i]; 
        }
    }
    printf("Phan tu lon nhat trong mang la: %d\n", max);
    printf("Phan tu nho nhat trong mang la: %d\n", min);

    return 0;
}

