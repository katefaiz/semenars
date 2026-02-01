#include <stdio.h>
#include <math.h>

int main() {
    
  
    double p;  
    int n1;
    double p1= 0;

    printf("Введите цену товара p (в рублях): ");
    scanf("%lf", &p);
    
    printf("Введите n1: ");
    scanf("%d", &n1);
    printf("Введите p1: ");
    scanf("%lf", &p1);
    
    float cost1 = n1 * p;  // Стоимость покупки первого покупателя
    float change1 = p1 - cost1; // Сдача первого покупателя
    float rounded_change1 = floor(change1 * 10) / 10.0; // Округление сдачи до 10 копеек в меньшую сторону
    printf(" %f \n", rounded_change1);

    return 0;
}