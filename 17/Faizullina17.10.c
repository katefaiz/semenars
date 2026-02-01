#include <stdio.h>
#include <string.h>
#include <stdlib.h>



void revers(char* str, int start, int end) {
    while (start < end) {
        char save = str[start];
        str[start] = str[end];
        str[end] = save;
        start++;
        end--;

    }
    return;
}

void revers_words(char *str) {

    int len = strlen(str);
    revers(str, 0, len - 1);
    int i = 0;
    while (i < len) {
        while (i < len && str[i] == ' ')
            i++;
        int start = i;
        while (i < len && str[i] != ' ') {
            i++;
        }
        int end = i - 1;
        if (start <= end)
            revers(str, start, end);
    }

    return;
}

int main() {
    char str[100];
    int len = 0;

    fgets(str, 100, stdin);
    len = strlen(str);
    if (str[len-1] == '\n') {
        str[len-1] = '\0';
    }
    revers_words(str);

    printf("%s", str);
    
    
    return 0;
}