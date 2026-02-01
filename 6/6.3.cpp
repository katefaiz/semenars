#include <stdio.h>
#include <math.h>

struct Point {
    int x;
    int y;
};

struct Circle {
    struct Point center;
    int r;
};

struct Circle initialization_circle(int x, int y, int r) {
    struct Circle c;
    c.center.x = x;
    c.center.y = y;
    c.r = r;
    return c;
}

struct Point initialization_point(int x, int y) {
    struct Point p;
    p.x = x;
    p.y = y;
    return p;

}

void check_position(struct Point p, struct Circle c1, struct Circle c2) {
    double dist1 = sqrt(pow(p.x - c1.center.x, 2) + pow(p.y - c1.center.y, 2));
    double dist2 = sqrt(pow(p.x - c2.center.x, 2) + pow(p.y - c2.center.y, 2));
    if (dist1 < c1.r && dist2 < c2.r) 
        printf("1\n");
    else if (dist1 < c1.r && dist2 > c2.r) 
        printf("2\n");
    else if (dist1 > c1.r && dist2 < c2.r) 
        printf("3\n");
    else //(dist1 > c1.r && dist2 > c2.r) 
        printf("4\n");

    return;
}

int main() {
    int x1, y1, r1 ; //данные для первой окружности
    int x2, y2, r2 ; //данные для второй окружности
    int x, y; // координаты самой точки

    printf("Введите координаты центра и радиус певой окружности\n");
    scanf("%d%d%d", &x1, &y1, &r1);
    printf("Введите координаты центра и радиус второй окружности\n");
    scanf("%d%d%d", &x2, &y2, &r2);
    printf("Введите координаты точки\n");
    scanf("%d%d", &x, &y);

    struct Circle c1 = initialization_circle(x1, y1, r1);
    struct Circle c2 = initialization_circle(x2, y2, r2);
    struct Point p = initialization_point(x, y);
    check_position(p, c1, c2);

    return 0;
}



