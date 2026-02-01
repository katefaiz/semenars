#include <stdio.h>
int funk(char ch);

int funk(char ch){
    if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z'))
        printf("Символ '%c' - это буква.\n", ch);
    else if (ch >= '0' && ch <= '9') 
        printf("Символ '%c' - это цифра.\n", ch);
    else 
        printf("Символ '%c' - это символ.\n", ch);
    return 0;
}
int main() {
    char x = getchar();
    funk(x);
    return 0;
}