#include <stdio.h>
#include <math.h>

double solve1(double x) {
  return pow(x, 4) - pow(x, 3) + 2 * pow(x, 2) - 5 * x - 57;
}
double solve2(double x) {
  return 2* pow(x, 4) - 3 * pow(x, 3) + 2 * pow(x, 2) - 5 * x - 84;
}
double solve3(double x) {
  return pow(x, 4) - 3 * pow(x, 3) + 2 * pow(x, 2) - 5 * x - 3;
}



int main() {
    double eps = 0.001; 
    double tolerance = 0.001; 

    for (double x = -1000.0; x <= 1000.0; x += eps) {
        double value1 = solve1(x); // Вычисляем значение полинома
    
        if (fabs(value1) < tolerance) {
            printf(" корень 1 уравнения: x = %g\n", x);
        }
    }
    for (double x = -1000.0; x <= 1000.0; x += eps) {
        double value2 = solve2(x); // Вычисляем значение полинома

        if (fabs(value2) < tolerance) {
            printf(" корень 2 уравнения: x = %g\n", x);
        }
    }
    for (double x = -1000.0; x <= 1000.0; x += eps) {
        double value3 = solve3(x); // Вычисляем значение полинома
      
        if (fabs(value3) < tolerance) {
            printf(" корень 3 уравнения: x = %g\n", x);
        }
    }
    

    /*double polynomial_value_min = solve1(-1000);
    double polynomial_value_max = solve1(1000);
    if ((polynomial_value_min > 0 && polynomial_value_max > 0)||(polynomial_value_min < 0 && polynomial_value_max < 0))
        printf("Уравнение не имеет корней на этом отрезке\n");
*/
  return 0;
}