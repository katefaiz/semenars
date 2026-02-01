#include <stdio.h>



int main() {
    int matrix[100][100];
    int n;
    
    printf("Введите размер\n  ");
    scanf("%d", &n);
    
    printf("Введите элементы матрицы:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }
    
    printf("\n Исходная матрица:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("%d\t", matrix[i][j]);
        }
        printf("\n");
    }
    

    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            int save = matrix[i][j];
            matrix[i][j] = matrix[j][i];
            matrix[j][i] = save;
        }
    }
    
    printf("\n транспонированная матрица :\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("%d\t", matrix[i][j]);
        }
        printf("\n");
    }
    
    return 0;
}