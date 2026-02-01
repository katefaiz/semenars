#include <stdio.h>

void swap(void* a, void* b, size_t size) {
    char* p1 = (char*)a;
    char* p2 = (char*)b;
    
    for (size_t i = 0; i < size; i++) {
        char temp = p1[i];
        p1[i] = p2[i];
        p2[i] = temp;
    }
}

int main() {
    
    int x = 10, y = 20;

    swap((void*)&x, (void*)&y, sizeof(int));
    printf("x = %d, y = %d\n", x, y);
    
    
    double a = 3.222222222, b = 7.8888888888;

    swap((void*)&a, (void*)&b, sizeof(double));
    printf("a = %.2f, b = %.2f\n", a, b);
    
   
    char c1 = 'A', c2 = 'Z';

    swap((void*)&c1, (void*)&c2, sizeof(char));
    printf("c1 = %c, c2 = %c\n", c1, c2);
    
    return 0;
}