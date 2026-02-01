#include <stdio.h>

void merge_sort(int arr[], int n) {
    if (n <= 1) return;
    
    int mid = n / 2;
    
    merge_sort(arr, mid);
    merge_sort(arr + mid, n - mid);
    
    int temp[n];
    int i = 0, j = mid, k = 0;
    
    while (i < mid && j < n) {
        if (arr[i] <= arr[j]) {
            temp[k] = arr[i];
            i++;
        } else {
            temp[k] = arr[j];
            j++;
        }
        k++;
    }
    
    while (i < mid) {
        temp[k] = arr[i];
        i++;
        k++;
    }
    while (j < n) {
        temp[k] = arr[j];
        j++;
        k++;
    }
    
    for (int idx = 0; idx < n; idx++) {
        arr[idx] = temp[idx];
    }
}

int main() {
    int arr[] = {2, 4, 3, 5, 5, 22, 6, 44, 345, 5, 0, 8};
    int n = sizeof(arr)/sizeof(int);
    merge_sort(arr, n);
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    return 0;
}