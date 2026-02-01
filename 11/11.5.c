#include <stdio.h>

void insertio_sort(int arr[], int N) {

    for (int i = 1; i < N; i++) {
        int key = arr[i];
        int j = i - 1;
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
    }
}



int main() {
    int arr[] = {2, 4, 3, 5, 5, 22, 6, 44, 345, 5, 0, 8};
    int n = sizeof(arr)/sizeof(int);
    insertio_sort(arr, n);
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    return 0;
}