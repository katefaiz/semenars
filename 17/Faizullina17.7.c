#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>

#define MAX_LEN 1000

int all_isdigit(const char *word) {
    while (*word) {
        if(!isdigit(*word)) {
            return 0;
        }
        word++;
    }
    return 1;
}

int main() {
    char text[MAX_LEN];
    char* start, *end;
    char word[100];
    int sum = 0;

    fgets(text, MAX_LEN, stdin);
    start = text;

    int len = strlen(text);
    if (len > 0 && text[len-1] == '\n') {
        text[len-1] = '\0';
    }

    while (*start != '\0') {
        while (*start == ' ') {
            start++;
        }
        if (*start == '\0') break;

        end = start;
        while (*end != ' ' && *end != '\0' && *end != '\n') {
            end++;
        }
        int word_len = end - start;
        if (word_len > 0) {
            strncpy(word, start, word_len);
            word[word_len] = '\0';
            if (all_isdigit(word) == 1) {
                sum += atoi(word);

            }
        }
        start = end;
    }

    printf("%d\n", sum);
    
    return 0;
}