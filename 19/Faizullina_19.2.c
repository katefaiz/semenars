#include <stdio.h>
#include <string.h>



void prefix_func(const char *s, int *p) {
    int i = 1, j = 0;
    int len = strlen(s);
    p[0] = 0;  
    
    while (i < len) {
        if (s[i] != s[j]) {
            if (j == 0) {
                p[i] = 0;
                i++;
            } else {
                j = p[j - 1];
            }
        } else {
            p[i] = j + 1;
            i++;
            j++;
        }
    }
    return;
}

int kmp(const char *text, const char *pattern) {
    int text_len = strlen(text);
    int pattern_len = strlen(pattern);
    
    
    int pi[1000] = {0};
    prefix_func(pattern, pi);
    
    int i = 0; 
    int j = 0; 
    
    while (i < text_len) {
        if (text[i] == pattern[j]) {
            i++;
            j++;
            
            if (j == pattern_len) {
                return i - j;  //начало
            }
        } else {
            if (j > 0) {
                j = pi[j - 1];
            } else {
                i++;
            }
        }
    }
    
    return -1;  
}

int main() {
    char text[100];
    char pattern[100];
    

    fgets(text, sizeof(text), stdin);
    text[strcspn(text, "\n")] = 0;  

    fgets(pattern, sizeof(pattern), stdin);
    pattern[strcspn(pattern, "\n")] = 0;
    
    int position = kmp(text, pattern);
    
    if (position != -1) {
        printf("%d\n", position);
    } else {
        printf("no\n");
    }
    
    
    return 0;
}