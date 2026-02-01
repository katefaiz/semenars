#include <stdio.h>
#include <string.h>


int my_strcspn(const char *str, const char *rej) {

    const char *s;
    const char *r;
    for (s = str; *s != '\0'; s++) {
        for (r = rej; *r != '\0'; r++) {
            if (*s == *r) {
                return (s - str);
            }
        }
    }
    
    
    return (s - str);
}

int main() {
    char str1[100];
    char str2[100];

    scanf("%s", str1);
    scanf("%s", str2);

    char ind1 = (strcspn(str1,str2));

    if (ind1 >= 0 && ind1 < strlen(str1)) {
        str1[ind1] = '*';
        printf("%s\n", str1);
        printf("Первое вхождение %d\n", ind1);
    }   
    else 
        printf("NO\n");


    
    return 0;
}