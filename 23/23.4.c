#include <stdio.h>
#include <stdlib.h>

int main() {
    int N, M;
    
    printf("Введите N M: ");
    scanf("%d %d", &N, &M);
    
    int **matrix = (int**)malloc(N * sizeof(int*));
    for (int i = 0; i < N; i++) {
        matrix[i] = (int*)malloc(M * sizeof(int));
    }
    
    printf("Введите элементы  %dx%d:\n", N, M);
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }
    
    int **result = NULL;
    int res_cnt = 0;
    
    for (int i = 0; i < N; i++) {
        int has_neg = 0;
        
        for (int j = 0; j < M; j++) {
            if (matrix[i][j] < 0) {
                has_neg = 1;
                break;
            }
        }
        
        if (has_neg == 0) {
            res_cnt++;
            result = (int**)realloc(result, res_cnt * sizeof(int*));
            
            result[res_cnt - 1] = (int*)malloc(M * sizeof(int));
            
            for (int j = 0; j < M; j++) {
                result[res_cnt - 1][j] = matrix[i][j];
            }
            
        }
    }
    
    printf("\nИсходная матрица:\n");
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }
    
    printf("\nРезультат:\n");
    for (int i = 0; i < res_cnt; i++) {
        for (int j = 0; j < M; j++) {
            printf("%d ", result[i][j]);
        }
        printf("\n");
    }
    
    for (int i = 0; i < N; i++) {
        free(matrix[i]);
    }
    free(matrix);
    
    for (int i = 0; i < res_cnt; i++) {
        free(result[i]);
    }
    free(result);
    
    return 0;
}