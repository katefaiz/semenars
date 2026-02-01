#include <stdio.h>
float funk(int a, float b, char ch);

float funk(int a, float b, char ch) {
    switch (ch){
        case '+':
            return a + b;
            break;
        case '-':
            return a - b;
            break;
        case '/':
            return a / b;
            break;
        case '*':
            return a * b;
            break;
        default:
            printf("Введите корректные значения\n");
    }
    return 0;
}

int main() {
    int a = 0;
    int b = 0;
    char ch = 0;
    scanf("%d", &a);
    scanf("%d", &b);
    scanf(" %c", &ch);
    printf("%g\n", funk(a, b, ch));

    return 0;
}