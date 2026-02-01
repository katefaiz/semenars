#include <stdio.h>
#include <string.h>

size_t my_strlen(const char * str) {
    size_t len = 0;
    for (int i = 0; str[i] != '\0'; i++) {
        len ++;
    }
    return len;
}
char* my_strcat(char * str1, const char * str2) {
    size_t len1 = my_strlen(str1);
    size_t len2 = my_strlen(str2);
    for (int i = 0; i <= len2; i++) {
        str1[len1 + i] = str2[i];
    }
    return str1;
}

int main() {
    char str1[100];
    char str2[100];

    scanf("%s", str1);
    scanf("%s", str2);

    //my_strcat(str1, str2);
    strcat(str1, str2);

    int len1 = strlen(str1);
    int len2 = my_strlen(str1);

    printf("%s\n", str1);
    printf("%d // %d\n", len1, len2);
    
    return 0;
}