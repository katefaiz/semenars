#include <stdio.h>
#include <stdlib.h>

void create_magic_square(int n, int square[n][n]) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            square[i][j] = 0;
        }
    }
    
    int i = 0;
    int j = n / 2;
    int num = 1;
    
    while (num <= n * n) {
        square[i][j] = num;
        num++;
        
        int old_i = i;
        int old_j = j;
        
        i = (i - 1 + n) % n;
        j = (j + 1) % n;
        
        if (square[i][j] != 0) {
            // Возвращаемся ПОД занятую ячейку
            i = (old_i + 1) % n;
            j = old_j;
        }
    }
}

int is_magic_square(int n, int square[n][n]) {
    int magic_sum = n * (n * n + 1) / 2;
    
    // Проверка строк
    for (int i = 0; i < n; i++) {
        int row_sum = 0;
        for (int j = 0; j < n; j++) {
            row_sum += square[i][j];
        }
        if (row_sum != magic_sum) {
            printf("Строка %d: сумма = %d (ожидалось %d)\n", i, row_sum, magic_sum);
            return 0;
        }
    }
    
    // Проверка столбцов
    for (int j = 0; j < n; j++) {
        int col_sum = 0;
        for (int i = 0; i < n; i++) {
            col_sum += square[i][j];
        }
        if (col_sum != magic_sum) {
            printf("Столбец %d: сумма = %d (ожидалось %d)\n", j, col_sum, magic_sum);
            return 0;
        }
    }
    
    // Проверка главной диагонали
    int diag1_sum = 0;
    for (int i = 0; i < n; i++) {
        diag1_sum += square[i][i];
    }
    if (diag1_sum != magic_sum) {
        printf("Главная диагональ: сумма = %d (ожидалось %d)\n", diag1_sum, magic_sum);
        return 0;
    }
    
    // Проверка побочной диагонали
    int diag2_sum = 0;
    for (int i = 0; i < n; i++) {
        diag2_sum += square[i][n - 1 - i];
    }
    if (diag2_sum != magic_sum) {
        printf("Побочная диагональ: сумма = %d (ожидалось %d)\n", diag2_sum, magic_sum);
        return 0;
    }
    
    return 1;
}


int main() {
    int n = 0;
    
    printf("Введите нечетное N: ");
    scanf("%d", &n);
   
    int magic_square[n][n];
    
    create_magic_square(n, magic_square);
    
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("%4d", magic_square[i][j]);
        }
        printf("\n");
    }
    printf("\n Проверка магического квадрата:\n");
    
    if (is_magic_square(n, magic_square)) {
        printf("да\n");
    } 
    else {
        printf("нет\n");
    }
    
    return 0;
}