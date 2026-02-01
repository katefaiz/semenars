#include <stdio.h>


void func(int n, char from, char to, char help) {
    if (n == 1) {
        printf("диск 1 с %c на %c\n", from, to);
        return;
    }
    func(n - 1, from, help, to);
    printf("диск %d с %c на %c\n", n, from, to);
    func(n - 1, help, to, from);

    return;
}



int main() {
    int n = 0;
    scanf("%d", &n);

    func(n, 'A', 'C', 'B');  
    return 0;
}