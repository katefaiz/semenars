/*#include <stdio.h>
#include <math.h>

int f(float a, float b, float c, float x) {
    return a*x*x + b*x +c;
}

int funk(float a, float b, float c, float left, float right, float eps){
        if (f(a, b, c, right) * f(a, b, c, left) >= 0)
            printf("Функция не меняет знак на этом интервале\n");
        float mid = 0;
        while ((right - left) > eps) { 
            if 
            mid = (left + right) / 2;      

            if (f(a, b, c, mid) == 0) { 
                return mid;                 
            }

            if (f(a, b, c, mid) * f(a, b, c, left) < 0) {
                right = mid; 
            } else {
                left = mid; 
            }

        }

        return (left + right) / 2; 



}
int main() {
    float a = 0;
    float b = 0;
    float c = 0;
    float left = 0;
    float right = 0;
    float eps = 0;
    scanf("%f", &a);
    scanf("%f", &b);
    scanf("%f", &c);
    float roots = funk(a, b, c, left, right, eps);
    if (roots){
        printf("Корень: %g\n", roots);
    }
    
    return 0;
}*/




#include <stdio.h>
#include <math.h>


double f(double a, double b, double c, double x) {
    return a * x * x + b * x + c;
}


double bisection(double a, double b, double c, double left, double right, double epsilon) {
    if (f(a, b, c, left) * f(a, b, c, right) >= 0) {
        printf("Нельзя гарантировать наличие корня на этом отрезке.\n");
        return NAN; 
    }

    double mid;
    while ((right - left) > epsilon) {
        mid = (left + right) / 2.0; 

        if (f(a, b, c, mid) == 0.0) { 
            return mid;
        }

        if (f(a, b, c, mid) * f(a, b, c, left) < 0) {
            right = mid;
        } else {
            left = mid;  
        }
    }

    return (left + right) / 2.0;
}

int main() {
    double a, b, c, left, right, epsilon, root;

    printf("a, b, c: ");
    scanf("%lf %lf %lf", &a, &b, &c);

    printf("границы отрезка left, right: ");
    scanf("%lf %lf", &left, &right);

    printf("epsilon: ");
    scanf("%lf", &epsilon);

    root = bisection(a, b, c, left, right, epsilon);

    if (!isnan(root)) {
        printf("Найден корень: %lf\n", root);
    }

    return 0;
}