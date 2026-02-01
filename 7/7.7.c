#include <stdio.h>
//массив вводить сразу в main 
int main() {
    int arr[] = {0, 0, 0, 0, 1, 0, 0, 0, 1, 1, 1, 0, 0, 1, 0, 0, 1, 1, 1, 0, 1};
    int n = sizeof(arr) / sizeof(int);
    
    int start_index = 0;
    int finish_index = 0;
 
    int max_len = 0;
   
    
    for (int i = 0; i < n; i++) {
        int current_count_units = 0;
        int current_count_nulls = 0;

        for (int j = i; j < n; j++) {
            if (arr[j] == 1) current_count_units++;
            else current_count_nulls++;
            if (current_count_nulls == current_count_units && (j - i + 1 )> max_len) {
                max_len = j - i + 1;
                start_index = i;
                finish_index = j;
            }
        }


    }
    printf("длинна = %d\n", max_len);
    printf("начало = %d\n", start_index);
    printf("конец = %d\n", finish_index);
    for (int i = start_index; i <= finish_index; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");



    return 0;
}