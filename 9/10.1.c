#include <stdio.h>
#include <string.h>

static int primes[1001];


#include <stdio.h>

int main() {
   
    primes[0] = 1;
    primes[1] = 1;
    
    for (int i = 2; i <= 34; i++) { //34, потому что корень из 1000
        if (primes[i] == 0) { 
            for (int j = i * 2; j <= 1000; j += i) {
                primes[j] = 1; 
            }
        }
    }
    int cnt = 0;
    for (int i = 2; i <= 1000; i++) {
        if (primes[i] == 0) {
            printf("%d ", i);
            cnt++;
        }
    }
    printf("\n Всего чисел %d\n ", cnt);
    return 0;
}