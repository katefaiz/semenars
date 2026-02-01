#include <stdio.h>

void spiral_sort(int matrix[][100], int n) 
{
    int total = n * n;
    int arr[total];
    int index = 0;
    
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            arr[index++] = matrix[i][j];
        }
    }
    
    for (int i = 0; i < total - 1; i++) {
        for (int j = 0; j < total - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
    
    int top = 0, bottom = n - 1, left = 0, right = n - 1;
    index = 0;
    
    while (top <= bottom && left <= right) {
        for (int i = left; i <= right; i++) {
            matrix[top][i] = arr[index++];
        }
        top++;
        
        for (int i = top; i <= bottom; i++) {
            matrix[i][right] = arr[index++];
        }
        right--;
        
        if (top <= bottom) {
            for (int i = right; i >= left; i--) {
                matrix[bottom][i] = arr[index++];
            }
            bottom--;
        }
        
        if (left <= right) {
            for (int i = bottom; i >= top; i--) {
                matrix[i][left] = arr[index++];
            }
            left++;
        }
    }
    return;
}

void print_matrix_custom(int matrix[][100], int rows, int cols) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }
    return;
}

void task7() {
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
    
    spiral_sort(matrix, n);
    print_matrix_custom(matrix, n, n);
    return;
}

int main()
{
    task7();
    return 0;
}
