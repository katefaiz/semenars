#include <stdio.h>

int find_min(int arr[], int size) {
    if (size == 0) {
        return 100000; 
    }
    
    if (size == 1) {
        return arr[0];
    }
    
    int min = find_min(arr + 1, size - 1);
    if (arr[0] < min) 
        return arr[0];
    else    
        return min;
    
}



int main() {
    int arr[] = {5, 2, -8, 1, 9, 3, 7, 4, 6};
    int size = sizeof(arr) / sizeof(int);
    
    int min1 = find_min(arr, size);
    printf("%d\n", min1);
    
    
    
    return 0;
}