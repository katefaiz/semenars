#include <stdio.h>
#include <math.h>

int main() {
    size_t x = 11111;
    for (int i = 2; i <= x; i++){
        while (x % i == 0){
            printf("%d\n", i);
            x /= i;
                
        }
    }

    return 0;
}