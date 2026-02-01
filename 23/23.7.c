#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;
    
    printf(" размер массива: ");
    scanf("%d", &n);
    
    int *arr = malloc(n * sizeof(int));
    
    printf("Введите элементы: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    
    for (int i = 1; i < n; i++) {
        int child = i;
        while (child > 0 && arr[child] < arr[(child - 1) / 2]) {
            int temp = arr[child];
            arr[child] = arr[(child - 1) / 2];
            arr[(child - 1) / 2] = temp;
            
            child = (child - 1) / 2; 
        }
    }
    
    printf("Полученная куча: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    
    int is_heap = 1;
    for (int i = 0; i < n; i++) {
        int left = 2 * i + 1;
        int right = 2 * i + 2;
        
        if (left < n && arr[i] > arr[left]) {
            is_heap = 0;
            break;
        }
        if (right < n && arr[i] > arr[right]) {
            is_heap = 0;
            break;
        }
    }
    
    if (is_heap) {
        printf("YES\n");
    } else {
        printf("NO\n");
    }
    
    free(arr);
    return 0;
}