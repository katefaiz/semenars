#include <stdio.h>
#include <stdlib.h>

int main() {
    int n = 1000;

    
    unsigned char bits[1000] = {};
    
   
    bits[0] |= 1; 
    bits[0] |= 2; 
    
    for (int i = 2; i * i <= n; i++) {
        if (!(bits[i >> 3] & (1 << (i & 7)))) {
            for (int j = i * i; j <= n; j += i) {
                bits[j >> 3] |= (1 << (j & 7)); 
            }
        }
    }
    
    
    for (int i = 2; i <= n; i++) {
        if (!(bits[i >> 3] & (1 << (i & 7)))) {
            printf("%d ", i);
        }
    }
    printf("\n");
    
    return 0;
}