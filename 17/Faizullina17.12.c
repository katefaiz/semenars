#include <stdio.h>
#include <string.h>

#define  MAX_TOKENS 50

int token(char *str, const char *del, char *tokens[], int max_tokens) {
    
    char *ptr = str;
    int token_cnt = 0;
    
    while (*ptr != '\0' && token_cnt < max_tokens) {
    
        size_t skip = strspn(ptr, del);
        ptr += skip;
        
        if (*ptr == '\0') {
            break;
        }

        tokens[token_cnt] = ptr;
        
        int token_len = strcspn(ptr, del);
        
        if (token_len > 0) {
            if (ptr[token_len] != '\0') {
                ptr[token_len] = '\0';
            }
            
            token_cnt++;
            ptr += token_len + 1;  
        }
    }
    
    return token_cnt;
}

int main() {
    char str[100] = {};  
    const char *del = " ,;:";
    
  
    char *tokens[MAX_TOKENS];

    fgets(str, 100, stdin);
    int len = strlen(str);
    if (str[len-1] == '\n') {
        str[len-1] = '\0';
    }
    
    int token_count = token(str, del, tokens, MAX_TOKENS);
    
    printf("%d\n", token_count);
    for (int i = 0; i < token_count; i++) {
        printf("'%s'\n", tokens[i]);
    }
    
    return 0;
}