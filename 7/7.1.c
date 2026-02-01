#include <stdio.h>
#include <string.h>
#include <math.h>

struct Point {
    float x;
    float y;
};


int main() {
    int cnt = 0;
    printf("Введите кол-во вершин\n");
    scanf("%d", &cnt);
    printf("Введите координаты %d точек\n", cnt);
    struct Point arr[100] = {};
    for (int i = 0; i < cnt; i++) {
       scanf("%f%f", &arr[i].x, &arr[i].y);
    }
    /*for (int i = 0; i < cnt; i++) {
       printf(" %f %f", arr[i].x, arr[i].y);
    }*/
    return 0;
}