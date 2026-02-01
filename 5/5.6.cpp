#include <stdio.h>
#include <math.h>

int main(){
    int n = 0;
    int k = 0;
    scanf("%d", &n);
    while (n) {
        k += (n % 10);
        n /= 10;
        k *= 10;
    }
    k /= 10;
    printf("%d\n", k);
    return 0;
}