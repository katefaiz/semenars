#include <stdio.h>

int is_neg(int x) {
    return x < 0;
}
int is_div2(int x) {
    return x % 2 == 0;
}
int is_div3(int x) {
    return x % 3 == 0;
}

void replace(int *arr, int n, int(*crit)(int)) {
    for (int i = 0; i < n; i++) {
        if ((*crit)(arr[i])) {
            arr[i] = 0;
        }
    }
    return;
}

int main() {
    int arr1[5] = {-2, 5, 9, 4, -3};
    int arr2[5] = {-2, 5, 9, 4, -3};
    int arr3[5] = {-2, 5, 9, 4, -3};
    int n = 5;
    printf("Исходный массив\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr1[i]);
    }
    printf("\n");
    replace(arr1, n, &is_neg);
    for (int i = 0; i < n; i++) {
        printf("%d ", arr1[i]);
    }
    printf("\n");
    replace(arr2, n, &is_div2);
    for (int i = 0; i < n; i++) {
        printf("%d ", arr2[i]);
    }
    printf("\n");
    replace(arr3, n, &is_div3);
    for (int i = 0; i < n; i++) {
        printf("%d ", arr3[i]);
    }


    return 0;
}