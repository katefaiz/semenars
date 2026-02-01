#include <stdio.h>


int main() {
    int sum = 0;
    scanf("%d", &sum);
    int arr[] = {1, 1, 2, 3, 3, 3, 4, 9, 15, 45};
    int n = sizeof(arr) / sizeof(int);
    int max_length = 0;
    int start_index = -1;
    int end_index = -1;
    
    for (int i = 0; i < n; i++) {
        int current_sum = 0;
        
        for (int j = i; j < n; j++) {
            current_sum += arr[j];
            
            if (current_sum == sum && (j - i + 1) > max_length) {
                max_length = j - i + 1;
                start_index = i;
                end_index = j;
            }
        }
    }
    
    
    
    printf("Длина: %d\n", max_length);
    printf("Элементы: ");
    for (int i = start_index; i <= end_index; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    
    return 0;
}




/*for (int i = 0; i < M; i++) {
        float deviation = fabsf(*(resistance + i) - resistance_average) / resistance_average;
        //float deviation_percent = deviation * 100;
        
        if (deviation <= 0.03) {
            *(resistance + K) = current_value;
            K++;
        }
    }*/
