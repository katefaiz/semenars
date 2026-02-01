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
        int temp = heap[i];
        heap[i] = heap[small];
        heap[small] = temp;
        heapify(heap, n, small);
    }
}

void build_heap(int heap[], int n) {
    for (int i = n / 2 - 1; i >= 0; i--)
        heapify(heap, n, i);
}

int delete_root(int heap[], int *n) {
    if (*n <= 0) return -1;
    
    int root = heap[0];
    heap[0] = heap[*n - 1];
    (*n)--;
    
    heapify(heap, *n, 0);
    return root;
}

int main() {
    int heap[] = {3, 5, 6, 10, 11, 8};
    int n = sizeof(heap) / sizeof(int); 
    
    printf("Исходный массив: ");
    for (int i = 0; i < n; i++)
        printf("%d ", heap[i]);
    printf("\n");
    
    // Сортировка по возрастанию
    int temp[100] = {};
    int size = n;
    for (int i = 0; i < n; i++)
        temp[i] = heap[i];
    
    build_heap(temp, size);
    
    printf("По возрастанию: ");
    for (int i = 0; i < n; i++)
        printf("%d ", delete_root(temp, &size));
    printf("\n");
    
    // Сортировка по убыванию
    size = n;
    for (int i = 0; i < n; i++)
        temp[i] = heap[i];
    
    build_heap(temp, size);
    
    printf("По убыванию: ");
    int result[100];
    for (int i = n - 1; i >= 0; i--)
        result[i] = delete_root(temp, &size);
    for (int i = 0; i < n; i++)
        printf("%d ", result[i]);
    printf("\n");
    
    return 0;
}