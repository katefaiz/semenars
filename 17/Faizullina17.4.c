#include <stdio.h>
#include <string.h>

char* my_strchr(const char *str, int symbol) {
    size_t ind = 0; 
    for (ind ; str[ind] && str[ind] != symbol; ind++) {
    }

    if (symbol == str[ind])
        return (char*)str + ind; 
    else 
        return NULL;
}
char* my_strrchr(const char *str, int symbol) {
    const char *last_occurrence = NULL;
    size_t ind = 0;
    
    for (ind = 0; str[ind] != '\0'; ind++) {
        if (str[ind] == symbol) {
            last_occurrence = str + ind; 
        }
    }
    
    if (last_occurrence != NULL) {
        return (char*)last_occurrence;
    }
    
    return NULL;
}



int main() {
    char str[100];
    char c = 0;

    scanf("%c", &c);
    scanf("%s", str);

    // char ind1 = (strchr(str,c) - str);
    // char ind2 = (strrchr(str,c) - str);

    char ind1 = (my_strchr(str,c) - str);
    char ind2 = (my_strrchr(str,c) - str);

    if (ind1 >= 0 && ind1 < strlen(str)) {
        printf("YES\n");
        str[ind1] = '*';
        str[ind2] = '*';
        printf("%s\n", str);
        printf("Первое вхождение %d //Последнее вхождение  %d\n", ind1, ind2);
    }   
    else 
        printf("NO\n");

    
    return 0;
}