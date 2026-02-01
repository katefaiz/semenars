#include <stdio.h>
#include <math.h>
#define M_PI 3.14159265358979323846
int main() {
    float x = 0;
    printf("Введите x\n");
    scanf("%f", &x);
    double f = sqrt(((sin(x))*(sin(x)) + cos(pow(x,5))) / (sqrt((M_PI) + (tan(((x+5)*(x+5)*(x+5))/x)))));
    printf("%g", f);
    return 0;
}