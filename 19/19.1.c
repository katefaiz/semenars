#include <stdio.h>
#include <string.h>



int func(const char* text, const char* pattern) {
    int text_len = strlen(text);
    int pattern_len = strlen(pattern);
    
    for (int i = 0; i <= text_len - pattern_len; i++) {
        int j = 0;
        
        while (j < pattern_len && text[i + j] == pattern[j]) {
            j++;
        }
        
        if (j == pattern_len) {
            return i;  
        }
        
    }
    
    return -1;  
}

int main() {
    char text[100];
    char pattern[100];
    fgets(text, 100, stdin);
    fgets(pattern, 100, stdin);
    int len1 = strlen(text);
    int len2 = strlen(pattern);
    if (len1 > 0 && text[len1-1] == '\n') {
        text[len1-1] = '\0';
    }
    if (len2 > 0 && pattern[len2-1] == '\n') {
        pattern[len2-1] = '\0';
    }

    printf("%d", func(text, pattern));

    return 0;
}