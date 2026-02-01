#include <stdio.h>
#include <stdlib.h>

int main() {
    int N = 0;
    
    printf("Введите N: ");
    scanf("%d", &N);
    
    int *roads = (int*)malloc(N * sizeof(int));
    
    printf("Введите длины дорог:\n");
    for (int i = 0; i < N; i++) {
        scanf("%d", &roads[i]);
    }
    
    int min_path = 1000000; 
    int a = 0, b = 0, c = 0;
    
    for (int i = 0; i < N; i++) {
        for (int j = i + 1; j < N; j++) {
            for (int k = j + 1; k < N; k++) {
                int path1 = 0, path2 = 0, path3 = 0;
                
                // i->j->k
                for (int x = i; x != j; x = (x + 1) % N)
                    path1 += roads[x];
                for (int x = j; x != k; x = (x + 1) % N)
                    path1 += roads[x];
                
                // j->k->i
                for (int x = j; x != k; x = (x + 1) % N)
                    path2 += roads[x];
                for (int x = k; x != i; x = (x + 1) % N)
                    path2 += roads[x];
                
                // k->i->j
                for (int x = k; x != i; x = (x + 1) % N)
                    path3 += roads[x];
                for (int x = i; x != j; x = (x + 1) % N)
                    path3 += roads[x];
                
                int curr_min = path1;
                if (path2 < curr_min) curr_min = path2;
                if (path3 < curr_min) curr_min = path3;
                
                if (curr_min < min_path) {
                    min_path = curr_min;
                    a = i;
                    b = j;
                    c = k;
                }
            }
        }
    }
    
    printf("Мин путь: %d\n", min_path);
    printf("площади: %d, %d, %d\n", a+1, b+1, c+1);
    
    free(roads);
    
    return 0;
}