
#include <stdio.h>
#include <math.h>

// Функция для вычисления сдачи с округлением до 10 копеек
double change(double price, double payment) {
    double total_price = price;
    double change = payment - total_price;
    
    // Оставляем только дробную часть (копейки)
    double fraction;
    double integer_part = modf(change, &fraction);
    
    
    double rounded_fraction = floor(fraction * 10) / 10; // Округляем до ближайшего значения, кратного 10 копейкам
    
    return integer_part + rounded_fraction;
}

int main() {
    double p;  
    int n1, n2, n3;
    double p1, p2, p3 = 0;

    printf("Введите цену товара p (в рублях): ");
    scanf("%lf", &p);
    
    printf("Введите n1: ");
    scanf("%d", &n1);
    
    printf("Введите p1: ");
    scanf("%lf", &p1);
    
    printf("Введите n2: ");
    scanf("%d", &n2);
    
    printf("Введите p2: ");
    scanf("%lf", &p2);
    
    printf("Введите n3: ");
    scanf("%d", &n3);
    
    printf("Введите p3: ");
    scanf("%lf", &p3);
    
    double zarabotok = 0;
    
    double total_price1 = p * n1;
    double change1 = change(total_price1, p1);
    zarabotok += /*p1 - */change1;
    
    double total_price2 = p * n2;
    double change2 = change(total_price2, p2);
    zarabotok +=  change2;
    
    double total_price3 = p * n3;
    double change3 = change(total_price3, p3);
    zarabotok +=  change3;
    
    printf("\nМагазин заработал: %.2f рублей\n", zarabotok);
    
    return 0;
}

















/*
#include <stdio.h>
#include <math.h>

int main() {
    
  
    double p;  
    int n1, n2, n3;
    double p1, p2, p3 = 0;

    printf("Введите цену товара p (в рублях): ");
    scanf("%lf", &p);
    
    printf("Введите n1: ");
    scanf("%d", &n1);
    
    printf("Введите p1: ");
    scanf("%lf", &p1);
    
    printf("Введите n2: ");
    scanf("%d", &n2);
    
    printf("Введите p2: ");
    scanf("%lf", &p2);
    
    printf("Введите n3: ");
    scanf("%d", &n3);
    
    printf("Введите p3: ");
    scanf("%lf", &p3);

    // Расчет дохода магазина с каждого покупателя
    float cost1 = n1 * p;  // Стоимость покупки первого покупателя
    float change1 = p1 - cost1; // Сдача первого покупателя
    float rounded_change1 = floor(change1 * 10) / 10.0; // Округление сдачи до 10 копеек в меньшую сторону

    float cost2 = n2 * p;  // Стоимость покупки второго покупателя
    float change2 = p2 - cost2; // Сдача второго покупателя
    float rounded_change2 = floor(change2 * 10) / 10.0; // Округление сдачи до 10 копеек в меньшую сторону

    float cost3 = n3 * p;  // Стоимость покупки третьего покупателя
    float change3 = p3 - cost3; // Сдача третьего покупателя
    float rounded_change3 = floor(change3 * 10) / 10.0; // Округление сдачи до 10 копеек в меньшую сторону

    // Расчет общей суммы, заработанной магазином (сумма покупок)
    float total_earned = cost1 + cost2 + cost3;

    // Корректировка заработка с учетом выданной сдачи
    total_earned = (p1 - rounded_change1) + (p2 - rounded_change2) + (p3 - rounded_change3);

    // Вывод результата
    printf("Магазин заработал: %.2f рублей\n", total_earned);

    return 0;
}*/