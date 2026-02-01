#include <stdio.h>
#include <stdlib.h>

int* MaxSum(int* A, int n, int* size) {
    int max_sum = A[0];
    int start = 0, end = 0;
    
    for (int i = 0; i < n; i++) {
        int sum = 0;
        for (int j = i; j < n; j++) {
            sum += A[j];
            if (sum > max_sum) {
                max_sum = sum;
                start = i;
                end = j;
            }
        }
    }
    
    *size = end - start + 1;
    int* subarray = (int*)malloc(*size * sizeof(int));
    
    for (int i = 0; i < *size; i++) {
        subarray[i] = A[start + i];
    }
    
    return subarray;
}

int main() {
    int n = 6;
    int* A = (int*)malloc(n * sizeof(int));
    int arr[] = {-2, 1, -3, 4, 4, -1, 6};
    
    for (int i = 0; i < n; i++) {
        A[i] = arr[i];
    }
    
    int size = 0;
    int* subarray = MaxSum(A, n, &size);
    
    A = (int*)realloc(A, (n + size) * sizeof(int));
    
    for (int i = 0; i < size; i++) {
        A[n + i] = subarray[i];
    }
    
    for (int i = 0; i < n + size; i++) {
        printf("%d ", A[i]);
    }
    
    free(A);
    free(subarray);
    return 0;
}