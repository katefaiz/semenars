#include <stdio.h>


int main() {
    int arr[] = {1, 2, 3, 5, 7, 9, 11, 13, 15, 40};
    int len = sizeof(arr) / sizeof(int);
    
    int best_start = 0;
    int best_len = 1;
    int best_diff = 0;
    
    int current_start = 0;
    int current_len = 1;
    int current_diff = arr[1] - arr[0];
    
    for (int i = 1; i < len - 1; i++) {
        int diff = arr[i + 1] - arr[i];
        
        if (diff == current_diff) {
            current_len++;
        } else {
            if (current_len > best_len) {
                best_len = current_len;
                best_start = current_start;
                best_diff = current_diff;
            }
            current_start = i; // начинаем заново
            current_len = 2;
            current_diff = diff;
        }
    }
    
    
    if (current_len > best_len) {
        best_len = current_len;
        best_start = current_start;
        best_diff = current_diff;
    }
    
    printf("Самая длинная прогрессия:\n");
    for (int i = 0; i < best_len; i++) {
        printf("%d \n", arr[best_start + i]);
    }
    printf("Длинна = %d\n", best_len);

    return 0;
}


