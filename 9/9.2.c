#include <stdio.h>

const int MAX_N = 201;

int main() {
    int n, m;
    printf("Введите n и m: ");
    scanf("%d %d", &n, &m);
    
    int no_match[201][201] = {}; //матрица несовместимостей
    
    printf("Введите %d пар несовместимых вкусов:\n", m);
    // Заполняем матрицу несовместимостей
    for (int i = 0; i < m; i++) {
        int vkus1, vkus2;
        scanf("%d %d", &vkus1, &vkus2);
      
        no_match[vkus1][vkus2] = 1;
        no_match[vkus2][vkus1] = 1;
    }
    
    int cnt = 0;
    printf("Возможные пары:\n");
    for (int i = 1; i <= n - 2; i++) {
        for (int j = i + 1; j <= n - 1; j++) {
            
            if (no_match[i][j] == 1) continue;
            
            for (int k = j + 1; k <= n; k++) {
                // Проверяем оставшиееся пары
                if (no_match[i][k] == 0 && no_match[j][k] == 0) {
                    cnt++;
                    printf("%d %d %d\n", i, j, k);
                    
                }
            }
        }
    }
    
    printf("Количество троек: %d\n", cnt);
    
    return 0;
}