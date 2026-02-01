#include <stdio.h>

long long func(int n) {
    if (n == 0) return 1;
    if (n == 1) return 2;  //1 или 2
    if (n == 2) return 4;  //11, 12, 21, 22
    
    long long arr[n + 1];
    arr[0] = 1; 
    arr[1] = 2;
    arr[2] = 4;
    
    for (int i = 3; i <= n; i++) {
        arr[i] = arr[i - 1] + arr[i - 2] + arr[i - 3]; 
    }
    
    return arr[n];
}


int main() {
    int n;
    scanf("%d", &n);
    
    printf(" %lld\n", func(n));
    
    return 0;
}