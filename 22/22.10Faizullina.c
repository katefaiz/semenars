#include <stdio.h>

int main() {
    char file1[100], file2[100];
    printf("1 файл: ");
    scanf("%s", file1);
    printf("2 файл: ");
    scanf("%s", file2);
    
    FILE *f1 = fopen(file1, "r");
    FILE *f2 = fopen(file2, "r");
    
    int line = 1, pos = 1;
    char c1 = 0, c2 = 0;
    
    while (1) {
        c1 = fgetc(f1);
        c2 = fgetc(f2);
        
        if (c1 == EOF && c2 == EOF) {
            printf("Файлы одинаковые\n");
            break;
        }
        
        if (c1 == EOF || c2 == EOF) {
            printf("Различие: строка %d, позиция %d\n", line, pos);
            break;
        }
        
        if (c1 != c2) {
            printf("Различие: строка %d, позиция %d\n", line, pos);
            break;
        }
        
        if (c1 == '\n') {
            line++;
            pos = 1;
        } else {
            pos++;
        }
    }
    
    fclose(f1);
    fclose(f2);
    
    return 0;
}