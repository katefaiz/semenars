#include <stdio.h>
#include <math.h>

struct point {
    int x;
    int y;
}; 

int funk(point num) {
    if (num.x >= -8 && num.x <= -4 && num.y <= ((- num.x + 8) / 2) && num.y >= (- num.x / 2)){
        printf("YES\n");
    } else {
        printf("NO\n");

    }
    return 0;
}

int main() {
    point num;
    scanf("%d", &num.x);
    scanf("%d", &num.y);
    funk(num);

    return 0;
}