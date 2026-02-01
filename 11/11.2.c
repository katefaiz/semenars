#include <stdio.h>

void shaker_sort(int arr[], int n) {
    int left = 0;
    int right = n - 1;
    int swapped = 1; 
    
    while (left < right && swapped != 0) {
        swapped = 0;
        
        for (int i = left; i < right; i++) {
            if (arr[i] < arr[i + 1]) {
                int save = arr[i];
                arr[i] = arr[i + 1];
                arr[i + 1] = save;
                swapped = 1;
            }
        }
        right--; 
        
        for (int i = right; i > left; i--) {
            if (arr[i] > arr[i - 1]) {
                int save = arr[i];
                arr[i] = arr[i - 1];
                arr[i - 1] = save;
                swapped = 1;
            }
        }
        left++; 
    }
}

int main() {
    int arr[] = {2, 4, 3, 5, 5, 22, 6, 44, 345, 5, 0, 8};
    int n = sizeof(arr)/sizeof(int);
    shaker_sort(arr, n);
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    return 0;
}