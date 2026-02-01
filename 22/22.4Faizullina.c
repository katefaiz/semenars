

#include <stdio.h>

int main() {
    int size = 0;
    printf("Ширина поля: ");
    scanf("%d", &size);

    FILE *f1 = fopen("file1.txt", "w");
    for (int i = 0; i < 20; i++) {
        for (int j = 0; j < 5; j++) {
            fprintf(f1, "%*d ", size, i * 5 + j + 1);
        }
        fprintf(f1, "\n");
    }
    fclose(f1);

    f1 = fopen("file1.txt", "r");
    FILE *f2 = fopen("file2.txt", "w");
    
    int col1, col2, col3, col4, col5;
    
    for (int i = 0; i < 20; i++) {
        fscanf(f1, "%d%d%d%d%d", &col1, &col2, &col3, &col4, &col5);
        fprintf(f2, "%d %d\n", col2, col4);
        printf("%d %d\n", col2, col4);
    }
    fclose(f1);
    fclose(f2);

    f1 = fopen("file1.txt", "r");
    FILE *f3 = fopen("file3.txt", "w");
    
    fseek(f1, 0, SEEK_END);
    int file_size = ftell(f1);
    int line_length = file_size / 20; 
    fseek(f1, 0, SEEK_SET);
    
    for (int i = 0; i < 20; i++) {
        long line_start = i * line_length;
        
        fseek(f1, line_start + (size + 1), SEEK_SET);
        fscanf(f1, "%d", &col2);
        
        fseek(f1, line_start + 3 * (size + 1), SEEK_SET);
        fscanf(f1, "%d", &col4);
        
        fprintf(f3, "%d %d\n", col2, col4);
    }
    fclose(f1);
    fclose(f3);

    return 0;
}