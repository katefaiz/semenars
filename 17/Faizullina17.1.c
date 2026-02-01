#include <stdio.h>
#include <string.h>

int my_strncmp(const char *str1, const char *str2, size_t n) {
    for (size_t i = 0; i < n; i++) {
        if (str1[i] != str2[i]) {
            return (unsigned char)str1[i] - (unsigned char)str2[i];
        }
        
        if (str1[i] == '\0') {
            return 0;
        }
    }
    return 0;
}

int main() {
    char str1[100];
    char str2[100];
    scanf("%s", str1);
    scanf("%s", str2);
    //int res = strncmp(str1, str2, 3);
    int res = my_strncmp(str1, str2, 3);
    if (res == 0)
        printf("Равны\n");
    else 
        printf("Не равны\n");
    return 0;
}