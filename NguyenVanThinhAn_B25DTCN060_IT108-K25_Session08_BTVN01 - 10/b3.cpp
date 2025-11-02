#include <stdio.h>

int main() {
    int a[5] = {3, 8, 5, 2, 7};
    int i, coChan = 0;

    printf("Cac so chan trong mang la: ");
    for (i = 0; i < 5; i++) {
        if (a[i] % 2 == 0) {
            printf("%d ", a[i]);
            coChan = 1;
        }
    }

    if (!coChan) {
        printf("Mang khong chua so chan");
    }

    return 0;
}

