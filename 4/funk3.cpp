#include <stdio.h>
void funk(float *a, float *b);

void funk(float *a, float *b) {
    float summ = *a + *b;
    float razn = *a - *b;
    *a = summ;
    *b = razn;
}
int main() {
    float a = 0;
    float b = 0;
    scanf("%f", &a);
    scanf("%f", &b);
    funk(&a, &b);
    printf("%g %g\n", a, b);

    return 0;
}