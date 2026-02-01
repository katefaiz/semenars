#include <stdio.h>
#include <math.h>

int main() {
    printf("степень\t2^n(десятичное)\t2^n(16-ричное)\n");
    printf("9\t512\t\t0x200\n");
    printf("19\t%d\t\t0x%X\n", (int)pow(2, 19), (int)pow(2, 19));
    printf("%d\t16384\t\t0x%X\n", 14, (int)pow(2, 14));
    printf("%d\t%d\t\t0x10000\n", 16, (int)pow(2, 16));
    printf("17\t%d\t\t0x%X\n", (int)pow(2, 17), (int)pow(2, 17));
    printf("%d\t32\t\t0x%X\n", 5, (int)pow(2, 5));
    printf("%d\t%d\t\t0x80\n", 7, (int)pow(2, 7));
    return 0;
}