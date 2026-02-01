#include <stdio.h>

void binary(int x) {
    int found1 = 0;
    
    for (int i = 31; i >= 0; i--) {
 
        int bit = (x >> i) & 1;
        
        if (bit == 1 || i == 0) {
            found1 = 1;
        }
        
        if (found1 == 1) {
            printf("%d", bit);
        }
    }
}

int main() {
    
    int num = 0;
    scanf("%d", &num);

    printf("Двоичное: ");
    binary(num);
    printf("\n");
    
    
    
    return 0;
}