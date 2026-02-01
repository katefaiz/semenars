#include <stdio.h>


void buble_sort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++ ) {
            if (arr[j] < arr[j + 1]) {
                int save = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = save;
            }
        }
    }
    return;
}

int main() {
    int arr[] = {2, 4, 3, 5, 5, 22, 6, 44, 345, 5, 0, 8};
    int n = sizeof(arr)/sizeof(int);
    buble_sort(arr, n);
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    return 0;
}