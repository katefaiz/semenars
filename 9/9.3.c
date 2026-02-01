#include <stdio.h>


int main() {
    int matrix[100][100];
    int rows, cols;
    
    printf(" количество строк и столбцов: ");
    scanf("%d %d", &rows, &cols);
    
    printf("Введите матрицу:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }
    
    // printf("Матрица:\n");
    // for (int i = 0; i < rows; i++) {
    //     for (int j = 0; j < cols; j++) {
    //         printf("%d\t", matrix[i][j]);
    //     }
    //     printf("\n");
    // }
    
    for (int i = 0; i < rows; i++) {
        // Находим минимум в строке i
        int min_val = matrix[i][0];
        int min_col = 0;
        
        for (int j = 1; j < cols; j++) {
            if (matrix[i][j] < min_val) {
                min_val = matrix[i][j];
                min_col = j;
            }
        }
        
        int is_max = 1;
        for (int k = 0; k < rows; k++) {
            if (matrix[k][min_col] > min_val) {
                is_max = 0;
                break;
            }
        }
        
        if (is_max == 1) {
            printf("Седловая точка: [%d,%d] = %d\n", i, min_col, min_val);
        }
    }

    
    return 0;
}