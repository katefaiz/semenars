
#include <stdio.h>

void sedgewick_sort(int arr[], int n) {
    int swaps = 0;
    
    int gaps[20];
    int k = 0;
    for (k = 0; k < 20; k++) {
        int gap;
        if (k % 2 == 0) { 
            gap = 9 * (1 << k) - 9 * (1 << (k / 2)) + 1; 
        } else { 
            gap = 8 * (1 << k) - 6 * (1 << ((k + 1) / 2)) + 1; 
        }
        if (gap > n) break;
        gaps[k] = gap;
    }
    
    for (int g = k - 1; g >= 0; g--) {
        int gap = gaps[g];
        for (int i = gap; i < n; i++) {
            int temp = arr[i];
            int j;
            for (j = i; j >= gap && arr[j - gap] > temp; j -= gap) {
                arr[j] = arr[j - gap];
                swaps++;
            }
            arr[j] = temp;
        }
    }
    return;
}


int main() {
    int arr[] = {2, 4, 3, 5, 5, 22, 6, 44, 345, 5, 0, 8};
    int n = sizeof(arr)/sizeof(int);
    sedgewick_sort(arr, n);
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    return 0;
}