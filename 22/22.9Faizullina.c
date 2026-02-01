#include <stdio.h>
#include <stdlib.h>

int main() {
    char filename[100];
    printf("Введите имя файла: ");
    scanf("%s", filename);
    
    FILE *file = fopen(filename, "r");


    double arr[100];
    int cnt = 0;
    double min, max;
    int min_ind = 0, max_ind = 0;
    
    while (fscanf(file, "%lf", &arr[cnt]) == 1) {
        if (cnt == 0) {
            min = max = arr[0];
        } else {
            if (arr[cnt] < min) {
                min = arr[cnt];
                min_ind = cnt;
            }
            if (arr[cnt] > max) {
                max = arr[cnt];
                max_ind = cnt;
            }
        }
        cnt++;
    }
    fclose(file);
    
    double save = arr[min_ind];
    arr[min_ind] = arr[max_ind];
    arr[max_ind] = save;
    
    file = fopen(filename, "w");
    for (int i = 0; i < cnt; i++) {
        fprintf(file, "%g ", arr[i]);
    }
    fclose(file);
    
    
    return 0;
}