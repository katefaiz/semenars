#include <stdio.h>

int main() {
    FILE *file = fopen("file.txt", "r");

    char buffer[1000];  
    char *ptr = buffer; 

    int c = 0;
    while ((c = fgetc(file)) != EOF) {
        *ptr = (char)c; 
        ptr++;          
    }
    *ptr = '\0'; 
    
    fclose(file);
    
    ptr = buffer;
    while (*ptr != '\0') {
        putc(*ptr, stdout);
        ptr++;
    }
    
    return 0;
}