#include <stdio.h>

int find_pow2(int num) {
    
    int k = 0;
    int temp = num;
    
    while (temp > 1) {
        temp >>= 1;  
        k++;
    }
    
    return k;
}

int main() {

    int num = 0;
    scanf("%d", &num);
    printf("Степень = %d\n", find_pow2(num));
    return 0;
}