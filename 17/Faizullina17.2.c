#include <stdio.h>
#include <string.h>

char* my_strncpy(char *dest, const char *src, size_t n) {
    if (n == 0) {
        return dest;
    }
    
    char *d = dest;
    const char *s = src;
    
    while (n > 0 && *s != '\0') {
        *d = *s;
        *d++;
        *s++;
        n--;
    }
    
    return dest;
}

int main() {
    char str1[100];
    char str2[100];
    scanf("%s", str1);
    scanf("%s", str2);

    //strncpy(&str1[4], &str2[1], 3);
    my_strncpy(str1 + 3, str2 + 1, 3);
    printf("%s\n", str1);
    return 0;
}