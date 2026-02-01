#include <stdio.h>


int func(int m, int n) {
    if (m == 0) {
        return n+1; 
    }
    
    if (m != 0 && n == 0) {
        return func(m - 1, 1);
    }
    if (m != 0 && n != 0) {
        return func(m - 1, func(m, n - 1));
    }
    return 0;
    
}



int main() {
    int m = 0, n = 0;
    scanf("%d%d", &m, &n);
    printf("%d\n", func(m, n));
    

    return 0;
}