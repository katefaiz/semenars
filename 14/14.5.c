#include <stdio.h>

int main() {
    int n = 0, m = 0, k = 0;
    scanf("%d %d %d", &n, &m, &k);
    
    int min_w = 1;
    int max_w = 1;
    
    while ((max_w / n) * (max_w / m) < k) {
        max_w *= 2;
    }
    
    while (min_w < max_w) {
        int mid = (min_w + max_w) / 2;
        
        int cnt = (mid / n) * (mid / m);
        
        if (cnt >= k) 
            max_w = mid;
        else 
            min_w = mid + 1;  
    }
    
    printf("%d\n", min_w);
    return 0;
}