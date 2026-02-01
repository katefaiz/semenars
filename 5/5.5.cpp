#include <stdio.h>
#include <stdlib.h> 

int main() {
    int num;
    int max_diff = -1; 

    
    while (scanf("%d", &num) == 1) {
        
        if (num >= 100 && num <= 999) {
            
            int first_digit = num / 100;
            int last_digit = num % 10;

            
            int diff = abs(first_digit - last_digit);

            
            if (diff > max_diff) {
                max_diff = diff;
            }
        }
    }


    printf("%d\n", max_diff);

    return 0;
}
