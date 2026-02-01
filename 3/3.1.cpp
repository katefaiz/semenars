#include <stdio.h>
#include <math.h>
#include <limits.h>

int main() {
    int sec = 0;
    printf("Ведите время в секундах:\n");
    scanf("%d", &sec);
    int hours = sec / 3600;
    sec = sec - 3600 * hours;
    int minutes = sec / 60;
    sec = sec - minutes * 60;
    printf("%02d:%02d:%02d\n", hours, minutes, sec);
    
    return 0;
}