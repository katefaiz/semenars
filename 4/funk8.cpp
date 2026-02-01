#include <stdio.h>
int funk(int num, float weight);

int funk(int num, float weight) {
    switch (num){
        case 1:
            printf("масса тела в кг = %g\n", weight);
            break;
        case 2:
            weight /= 1000000;
            printf("масса тела в кг = %g\n", weight);
            break;
        case 3:
            weight /= 1000;
            printf("масса тела в кг = %g\n", weight);
            break;
        case 4:
            weight *= 1000;
            printf("масса тела в кг = %g\n", weight);
            break;
        case 5:
            weight *= 100;
            printf("масса тела в кг = %g\n", weight);
            break;
        default:
            printf("Введите коррекстные значения\n");
    }
    return 0;
}

int main() {
    float weight = 0;
    int num = 0;
    scanf("%d", &num);
    scanf("%f", &weight);
    funk(num, weight);
    return 0;
}