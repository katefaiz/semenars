#include <stdio.h>
float funk(float a, float b);

float funk(float a, float b) {
    float summ = a + b;
    printf("Адреса формальных пармемтров %p %p\n", &a, &b);

    return summ;
}

int main() {
    float a = 8;
    float b = 3.34;
    printf("Адреса фактических пармемтров %p %p\n", &a, &b);
    printf("Ответ: %g\n", funk(a, b));
    return 0;
}