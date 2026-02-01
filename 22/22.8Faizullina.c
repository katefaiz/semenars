#include <stdio.h>

int main() {
    char file1[100], file2[100], result[100];
    
    printf("Первый файл: ");
    scanf("%s", file1);
    
    printf("Второй файл: ");
    scanf("%s", file2);
    
    printf("Имя файла-результата: ");
    scanf("%s", result);

    FILE *res = fopen(result, "w");
    FILE *f;
    char ch = 0;
    
    f = fopen(file1, "r");
    while ((ch = fgetc(f)) != EOF) 
        fputc(ch, res);
    fclose(f);
    
    f = fopen(file2, "r");
    while ((ch = fgetc(f)) != EOF) 
        fputc(ch, res);
    fclose(f);
    
    fclose(res);
        
    return 0;
}