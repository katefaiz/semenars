#include <stdio.h>
#include <stdlib.h>
#include <time.h>


int line_search(int arr[], int size, int target) {
    for (int i = 0; i < size; i++) {
        if (arr[i] == target) {
            return i;
        }
    }
    return -1;
}


int line_search_with_barrier(int arr[], int size, int target) {
    int last = arr[size - 1];

    arr[size - 1] = target;
    
    int i = 0;
    while (arr[i] != target) {
        i++;
    }
    
    arr[size - 1] = last;
    
    if (i < size - 1 || arr[size - 1] == target) {
        return i;
    }
    return -1;
}

int main() {
    int arr[1000000];
    
    srand(time(NULL));
    for (int i = 0; i < 1000000; i++) {
        arr[i] = rand() % 10000;  
    }
    
    int targets[] = {arr[0], arr[1000000/2], arr[1000000-1], 999999}; 
    //int targets[] = {12349};
    int n = sizeof(targets) / sizeof(int) ;
    for (int t = 0; t < n; t++) {
        int target = targets[t];
        printf("Поиск : %d\n", target);
        
        
        int arr_copy[1000000];
        for (int i = 0; i < 1000000; i++) {
            arr_copy[i] = arr[i];
        }
        
        clock_t start = clock();
        int result1 = line_search(arr, 1000000, target);
        clock_t end = clock();
        double time1 = ((double)(end - start)) / CLOCKS_PER_SEC;
        
        start = clock();
        int result2 = line_search_with_barrier(arr_copy, 1000000, target);
        end = clock();
        double time2 = ((double)(end - start)) / CLOCKS_PER_SEC;
        
        printf("Обычный :   позиция = %d, время = %.6f сек\n", result1, time1);
        printf("Барьерный : позиция = %d, время = %.6f сек\n", result2, time2);

    }
    
    return 0;
}