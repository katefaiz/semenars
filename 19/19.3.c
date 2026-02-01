#include <stdio.h>
#include <math.h>


int func(int n) {
    if (n < 0) return 0;
    if (n == 0) return 1;
    if (n == 1) return 1;
    if (n == 2) return 2;
    
    int arr[n + 1];
    arr[0] = 1;
    arr[1] = 1;
    arr[2] = 2;
    
    for (int i = 3; i <= n; i++) {
        arr[i] = arr[i - 1] + arr[i - 2] + arr[i - 3];
    }
    
    return arr[n];
}


int main() {
    int n = 0;

    scanf("%d", &n);
  
    printf("%d\n", func(n));
        
    return 0;
}