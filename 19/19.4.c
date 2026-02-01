#include <stdio.h>

long long func(int n) {
    if (n < 0) return 0;
    if (n == 0) return 1;
    if (n == 1) return 2;
    
    long long arr[n + 1];
    arr[0] = 1;  
    arr[1] = 2;  
    
    for (int i = 2; i <= n; i++) {
        arr[i] = arr[i - 1] + arr[i - 2];
    }
    
    return arr[n];
}

int main() {
    int n = 0;

    scanf("%d", &n);

    printf("%lld\n", func(n));
    
    return 0;
}

