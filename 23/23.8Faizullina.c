#include <stdio.h>
#include <stdlib.h>


void add(int heap[], int *size, int value) {
    int i = (*size)++;  
    heap[i] = value;    
    
    while (i > 0 && heap[i] > heap[(i - 1) / 2]) {
        int temp = heap[i];
        heap[i] = heap[(i - 1) / 2];
        heap[(i - 1) / 2] = temp;
        
        i = (i - 1) / 2;  
    }
}

int main() {
    int size = 0;
    
    printf(" размер кучи: ");
    scanf("%d", &size);
    
    int *heap = malloc(size * sizeof(int));
    
    printf("Введите элементы: ");
    for (int i = 0; i < size; i++) {
        scanf("%d", &heap[i]);
    }
 
    
    int val = 0;
    printf("что добавить? \n");
    scanf("%d", &val);
    add(heap, &size, val);  
    
    printf("Куча после добавления: ");
    for (int i = 0; i < size; i++) 
        printf("%d ", heap[i]);
    printf("\n");
    
    return 0;
}