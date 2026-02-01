#include <stdio.h>

int main() {
    char file_name[100];
    printf("имя файла: ");
    scanf("%99s", file_name);
    FILE *file;
    file = fopen(file_name, "r+"); 

    int cnt = 0;
    int num = 0;
    int last1 = 0, last2 = 1;
    
    while (fscanf(file, "%d", &num) == 1) {
        cnt++;
        last1 = last2;
        last2 = num;
    }
    
    printf("Количество чисел в файле: %d\n", cnt);
    
    int n = 0;
    printf("Введите n: ");
    scanf("%d", &n);
    
    for (int i = 0; i < n; i++) {
        int next = last1 + last2;
        fprintf(file, " %d", next);
        last1 = last2;
        last2 = next;
    }
    
    fclose(file);
    
    return 0;
}