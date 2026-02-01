#include <stdio.h>

struct Date {
    int month;
    int year;
};
void funk(int month, int year) {
    struct Date dates[3];
    
    dates[0].month = 4;
    dates[0].year = 1812;
    dates[1].month = 7;
    dates[1].year = 2018;
    dates[2].month = month;
    dates[2].year = year;

    int in_range = 0;  
    if ((dates[2].year > dates[0].year && dates[2].year < dates[1].year) || (dates[2].year == dates[0].year && dates[2].month >= dates[0].month) || (dates[2].year == dates[1].year && dates[2].month <= dates[1].month))
        in_range = 1;
        
        
    if (in_range == 1) {
        printf("принадлежит \n");
    } else {
        printf("не принадлежит \n");
    }
    return;
}

int main() {
    int month = 0;
    int year = 0;
    printf("Введите  дату (месяц и год через пробел): ");
    scanf("%d %d", &month, &year);
    
    funk(month, year);
    
    return 0;
}