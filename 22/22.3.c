#include <stdio.h>

int main() {
    FILE *file = fopen("file.txt", "w+");

    int numbers[] = {1, 222, 2, 4, 5, 6, 7, 8, 9, 10};
    
    for (int i = 0; i < 10; i++) {
        fprintf(file, "%10u", numbers[i]);
    }

    fseek(file, 0L, SEEK_SET);

    printf("числа из файла:\n");
    int num = 0;
    for (int i = 0; i < 10; i++) {
        fscanf(file, "%d", &num);
        printf("%d ", num);
    }
    printf("\n");

    fseek(file, 0L, SEEK_END);
    long bytes = ftell(file);
    printf("кол-во байтов: %ld\n", bytes);

    fseek(file, 30L, SEEK_SET);
    
    printf("без первых 3: ");
    for (int i = 3; i < 10; i++) {
        fscanf(file, "%d", &num);
        printf("%d ", num);
    }
    printf("\n");

    fclose(file);
    return 0;
}