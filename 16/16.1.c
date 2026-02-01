

#include <stdio.h>
#include <math.h>


typedef struct {
    char* name;
    double (*funk)(double);
} funk;


int main() {

    funk arr[3] = {{"sin", sin}, {"cos", cos}, {"log", log}};
    int a, b, h;
    int n = 3;
    scanf("%d%d%d", &a, &b, &h);

    printf("x\t ");
    for (int i = 0; i < n; i++) {
        printf("%s\t ", arr[i].name);
    }
    printf("\n");

    for(int x = a; x <= b; x += h) {
        printf("%d ", x);
        for (int i = 0; i < n; i++) {
            printf("%10.2f", arr[i].funk(x));
        }
        printf("\n");
    }


    return 0;
}