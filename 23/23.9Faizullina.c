#include <stdio.h>
#include <stdlib.h>

void heapify(int heap[], int n, int i) {
    int small = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;
    
    if (left < n && heap[left] < heap[small])
        small = left;
    
    if (right < n && heap[right] < heap[small])
        small = right;
    
    if (small != i) {
        int save = heap[i];
        heap[i] = heap[small];
        heap[small] = save;
        
        heapify(heap, n, small);
    }
}

int delete(int heap[], int *n, int value) {
    int i = 0;
    int found = 0;
    
    for (i = 0; i < *n; i++) {
        if (heap[i] == value) {
            found = 1;
            break;
        }
    }
    
    heap[i] = heap[*n - 1];
    (*n)--; 
    
    heapify(heap, *n, i);
    
    return 1;
}


int main() {
    int heap[100] = {3, 5, 6, 10, 11, 8};
    int n = sizeof(heap) / sizeof(int); 
    
    int value = 0;
    printf("элемент для удаления: ");
    scanf("%d", &value);
    
    if (delete(heap, &n, value) == 1) {
        printf("Результат:\n ");
        for (int i = 0; i < n; i++) {
            printf("%d ", heap[i]);
        }
        printf("\n");
    }
    
    return 0;
}