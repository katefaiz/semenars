#include <stdio.h>
int funk(float x, float y);

int funk(float x, float y){
    if (x > 0 && y > 0)
        printf("1 четверть\n");
    if (x < 0 && y > 0)
        printf("2 четверть\n");
    if (x < 0 && y < 0)
        printf("3 четверть\n");
    if (x > 0 && y < 0)
        printf("4 четверть\n");
    return 0;
}

int main() {
    float x = 0;
    float y = 0;
    scanf("%f", &x);
    scanf("%f", &y);
    funk(x, y);
    return 0;
}