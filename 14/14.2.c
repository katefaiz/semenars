#include <stdio.h>

int binary_search(int arr[], int size, int target) {
    int start = 0;          
    int end = size - 1;    
    while (start <= end) {
        int mid = (start + end) / 2;  
        
        if (arr[mid] == target) {
            return mid;  
        }

        if (target > arr[mid]) {
            start = mid + 1;  
        } else {
            end = mid - 1;    
        }
    }
    
    return -1;  
}

int main() {
    int arr[] = {2, 4, 6, 8, 10, 12, 14, 16, 18, 20};
    int count = sizeof(arr) / sizeof(int);
    
    printf("Поиск 8: %d\n", binary_search(arr, count, 8));
    printf("Поиск 14: %d\n", binary_search(arr, count, 14));
    printf("Поиск 5: %d\n", binary_search(arr, count, 5));   
    
    return 0;
}