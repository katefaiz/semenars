#include <stdio.h>
#include <stdlib.h>

int main() {
    char file1[100], file2[100], file3[100];
    long size1, size2, size3;
    FILE *fp;
    
    printf("имя 1 файла: ");
    scanf("%99s", file1);
    printf("имя 2 файла: ");
    scanf("%99s", file2);
    printf("имя 3 файла: ");
    scanf("%99s", file3);
    
    fp = fopen(file1, "r");
    fseek(fp, 0, SEEK_END);
    size1 = ftell(fp);
    fclose(fp);
    
    fp = fopen(file2, "r");
    fseek(fp, 0, SEEK_END);
    size2 = ftell(fp);
    fclose(fp);
    
    fp = fopen(file3, "r");
    fseek(fp, 0, SEEK_END);
    size3 = ftell(fp);
    fclose(fp);

    char *min_f, *max_f;
    long min_size, max_size;
    
    if (size1 <= size2 && size1 <= size3) {
        min_f = file1;
        min_size = size1;
    } else if (size2 <= size1 && size2 <= size3) {
        min_f = file2;
        min_size = size2;
    } else {
        min_f = file3;
        min_size = size3;
    }
    
    if (size1 >= size2 && size1 >= size3) {
        max_f = file1;
        max_size = size1;
    } else if (size2 >= size1 && size2 >= size3) {
        max_f = file2;
        max_size = size2;
    } else {
        max_f = file3;
        max_size = size3;
    }

    fp = fopen(min_f, "r");
    char buffer[1000];
    fread(buffer, 1, min_size, fp);
    fclose(fp);

    fp = fopen(max_f, "w");
    fwrite(buffer, 1, min_size, fp);
    fclose(fp);
        
    return 0;
}