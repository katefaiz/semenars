#include <stdio.h>
#include <string.h>


char* my_strstr(const char *str1, const char *str2) {

    while (*str1 != '\0') {
        const char *p1 = str1;
        const char *p2 = str2;
        
        while (*p1 != '\0' && *p2 != '\0' && *p1 == *p2) {
            p1++;
            p2++;
        }
        
        if (*p2 == '\0') {
            return (char *)str1;
        }
        
        str1++;
    }
    
    return NULL;
}

int main() {
    char str1[100];
    char str2[100];

    scanf("%s", str1);
    scanf("%s", str2);
    char *find = strstr(str1,str2);
    //char *find = my_strstr(str1,str2);
    int ind = (find - str1);
    if (ind >= 0 && ind < strlen(str1)) {
        printf("Первое вхождение %d \n", ind);

        char str3[100];
        char str_tail = str1[ind + strlen(str2)];

        strncpy(str3, str1, ind);
        str3[ind] = '\0';
        strcat(str3, find + strlen(str2));

        for (int i = 0; i < strlen(str3); i++)
            printf("%c", str3[i]);
        printf("\n");
    } else {
        printf("NO\n");
    }

    
    return 0;
}