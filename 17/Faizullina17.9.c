#include <stdio.h>
#include <string.h>
#include <stdlib.h>



int func(const char* str) {
    const char* s = "C++";
    int cnt = 0;
    while (*str != '\0') {
        if (strncmp(str, s, 3) == 0) {
            cnt++;
            str += 3;
        } else {
            str++;
        }
    }
    return cnt;
}

int main() {
    char str[100];
    int cnt = 0;

    fgets(str, 100, stdin);
    cnt = func(str);

    printf("%d\n", cnt);
    
    
    return 0;
}