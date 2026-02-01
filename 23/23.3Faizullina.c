#include <stdio.h>
#include <stdlib.h>

// способ 1: float (*matr)[10]
float** create_matrix1(int n, int m) {
    float (*matr)[10] = (float(*)[10])calloc(n * 10, sizeof(float));
    
    printf("Введите элементы матрицы:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            scanf("%f", &matr[i][j]);
        }
    }
    
    printf("Адреса и значения элементов:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            printf("matr[%d][%d]: адрес %p, значение %.2f\n", 
                   i, j, (void*)&matr[i][j], matr[i][j]);
        }
    }
    
    float **result = (float**)calloc(n, sizeof(float*));
    for (int i = 0; i < n; i++) {
        result[i] = matr[i];
    }
    
    return result;
}

// способ 2: float **matr
float** create_matrix2(int n, int m) {
    float **matr = (float**)calloc(n, sizeof(float*));
    for (int i = 0; i < n; i++) {
        matr[i] = (float*)calloc(m, sizeof(float));
    }
    
    printf("Введите элементы матрицы:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            scanf("%f", &matr[i][j]);
        }
    }
    
    printf("Адреса и значения элементов:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            printf("matr[%d][%d]: адрес %p, значение %.2f\n", 
                   i, j, (void*)&matr[i][j], matr[i][j]);
        }
    }
    
    return matr;
}

void free_matrix2(float **matr, int n) {
    for (int i = 0; i < n; i++) {
        free(matr[i]);
    }
    free(matr);
}

int main()
{
    int n = 0, m = 0;
    printf("Введите n и m: ");
    scanf("%d %d", &n, &m);
    
    printf("\n Способ 1 (float (*matr)[10])\n");
    float **matr1 = create_matrix1(n, m);
    free(matr1[0]);
    free(matr1);
    
    printf("\n Способ 2 (float **matr)\n");
    float **matr2 = create_matrix2(n, m);
    free_matrix2(matr2, n);
    
    return 0;
}