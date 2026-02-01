#include <stdio.h>

int Det(int n, int matr[n][n]) {
    if (n == 1) {
        return matr[0][0];  
    }
    
    if (n == 2) {
        return matr[0][0]*matr[1][1] - matr[0][1]*matr[1][0];
    }
    
    int det = 0;
    int sign = 1;
    
    for (int j = 0; j < n; j++) {
        int minor[n-1][n-1];
        int minor_i = 0;
        
        for (int i = 1; i < n; i++) {
            int minor_j = 0;
            for (int k = 0; k < n; k++) {
                if (k != j) {
                    minor[minor_i][minor_j] = matr[i][k];
                    minor_j++;
                }
            }
            minor_i++;
        }
        
        det += sign * matr[0][j] * Det(n-1, minor);
        sign = -sign;  
    }
    
    return det;
}

int main() {
    int size = 0;
    scanf("%d", &size);

    int matr[size][size];
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
        scanf("%d", &matr[i][j]);
        }
    }
    printf("\n");
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++){
            printf("%d ", matr[i][j]);
        }
        printf("\n");
    }
    
    printf("%d\n", Det(size, matr));
    
    return 0;
}