#include <stdio.h>

//мфссив вводить сразу в main
int main() {
    printf("Подмассивы с нулевой суммой:\n");
    int arr[] = {1, -1, 15, 2, 3, -5, 3, 4, 9, -9, 45};
    int n = sizeof(arr) / sizeof(int);
    for (int i = 0; i < n; i++) {
        int sum = 0;
        
        for (int j = i; j < n; j++) {
            sum += arr[j];
            
            if (sum == 0) {
                for (int k = i; k <= j; k++) {
                    printf("%d ", arr[k]);
                }
                printf("\n");
                
            }
        }
    }
    return 0;
}