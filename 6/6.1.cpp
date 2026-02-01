#include <stdio.h>
#include "6.1.h"

int main() {
    Complex num1 = {1, 2.0};
    Complex num2 = {3.0, 5.0};

    Complex sum_result = sl(num1, num2);
    printf("Сумма: %g+ %gi\n", sum_result.real, sum_result.imaginary);

    Complex diff_result = vi(num1, num2); 
    printf("Разность: %g + %gi\n", diff_result.real, diff_result.imaginary);

    Complex prod_result = umn(num1, num2);
    printf("Произведение: %g + %gi\n", prod_result.real, prod_result.imaginary);

    Complex div_result = del(num1, num2); 
    printf("Частное: %g + %gi\n", div_result.real, div_result.imaginary);

    return 0;
}