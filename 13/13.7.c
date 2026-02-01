#include <stdio.h>
#include <stddef.h>

double sum(void* arr, size_t count, char type) {
    double result = 0;
    
    switch (type) {
        case 'i':  
            int* int_arr = (int*)arr;
            for (size_t i = 0; i < count; i++) {
                result += int_arr[i];
            }
            break;
        case 'f': 
            float* float_arr = (float*)arr;
            for (size_t i = 0; i < count; i++) {
                result += float_arr[i];
            }
            break;
        case 'd':
            double* double_arr = (double*)arr;
            for (size_t i = 0; i < count; i++) {
                result += double_arr[i];
            }
            break;
        default:
            printf("Error\n");
    }
    
    return result;
}

int main() {

    int int_arr[] = {1, 2, 3, 4, 5};
    double int_sum = sum((void *)int_arr, 5, 'i');
    printf("Сумма int : %g\n", int_sum);
    
 
    float float_arr[] = {1.1111, 2.2222, 3.3333};
    double float_sum = sum((void *)float_arr, 3, 'f');
    printf("Сумма float : %g\n", float_sum);
    

    double double_arr[] = {1.1235, 2.12345, 3.4345, 4.2225};
    double double_sum = sum((void *)double_arr, 4, 'd');
    printf("Сумма double : %g\n", double_sum);
    return 0;
}