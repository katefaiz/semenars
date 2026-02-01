#include <stdio.h>

void swap_blocks(int matrix[][100], int n) {
    int half = n / 2;
    int temp;
    
    if (n % 2 == 0) {
        for (int i = 0; i < half; i++) {
            for (int j = 0; j < half; j++) {
                temp = matrix[i][j];                           
                matrix[i][j] = matrix[i + half][j];           
                matrix[i + half][j] = matrix[i + half][j + half];
                matrix[i + half][j + half] = matrix[i][j + half];
                matrix[i][j + half] = temp;
            }
        }
    } 
    else {
        
        for (int i = 0; i < half; i++) {
            for (int j = 0; j < half; j++) {
                temp = matrix[i][j];
                matrix[i][j] = matrix[i + half + 1][j];
                matrix[i + half + 1][j] = matrix[i + half + 1][j + half + 1];
                matrix[i + half + 1][j + half + 1] = matrix[i][j + half + 1];
                matrix[i][j + half + 1] = temp;
            }
        }
    }
}

void print_matrix(int matrix[][100], int rows, int cols) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }
}

void task8() {
    int n = 0;
    printf("Введите размер: ");
    scanf("%d", &n);
    
    int matrix[100][100];
    
    printf("Введите элементы:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }
    
    printf("\nИсходная матрица:\n");
    print_matrix(matrix, n, n);
    
    swap_blocks(matrix, n);
    
    printf("\nМатрица после перестановки блоков:\n");
    print_matrix(matrix, n, n);
}

int main()
{
    task8();
    return 0;
}