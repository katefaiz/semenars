#include <stdio.h>
float funk(float x);

float funk(float x) {
    float res = x > 0? 5 * x : 6 * x;
    return res;
}

int main() {
    float x = 0;
    scanf("%f", &x);

    printf("F(x) = %g\n", funk(x));
    return 0;
}