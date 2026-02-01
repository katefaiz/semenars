#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>

#define MAX_LEN 1000

void func(const char* input, char* output) {
    int i = 0, j = 0;
    while ( input[i] != '\0') {
        if (!isdigit((unsigned char)input[i])) {
            output[j++] = input[i++];
            continue;
        }
        int start = i;
        int only_0 = 1;
        while (isdigit((unsigned char)input[i])) {//берем группу цифр
            if (input[i] != '0') {
                only_0 = 0;
            }
            i++;
        }
        if (only_0 == 1)
            output[j++] = '0';
        else {
            int s = start;
            while (input[s] == '0' && s < i) {
                s++;
            }
            while (s < i) {
                output[j++] = input[s++];
            }
        }


    }
    output[j] = '\0';
    return;
}

int main() {
    char input[100];
    char output[100];

    fgets(input, 100, stdin);
    int len = strlen(input);
    if (len > 0 && input[len-1] == '\n') {
        input[len-1] = '\0';
    }
    func(input, output);
    printf("%s", output);
    
    
    return 0;
}