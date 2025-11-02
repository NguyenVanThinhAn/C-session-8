#include <stdio.h>

int main() {
    int arr[5] = {12, 7, 25, 3, 18};
    int max = 0;
    int min = 0;
    int i;

    for (i = 1; i < 5; i++) {
        if (arr[i] > max)
            max = arr[i];
        if (arr[i] < min)
            min = arr[i];
    }

    printf("Phan tu lon nhat: %d\n", max);
    printf("Phan tu nho nhat: %d\n", min);

    return 0;
}

