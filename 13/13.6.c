#include <stdio.h>

void* max_value(void* a, void* b, char type) {
    
    switch (type) {
        case 'c': 
            return (*(char*)a >= *(char*)b) ? a : b;
        
        case 'i': 
            return (*(int*)a >= *(int*)b) ? a : b;
        
        case 'f': 
            return (*(float*)a >= *(float*)b) ? a : b;
        
        case 'd': 
            return (*(double*)a >= *(double*)b) ? a : b;
        
        default:
            printf("errror\n");
    }
}
int main() {

    int x = 10, y = 20;
    int* max_int = (int*)max_value((void*)&x, (void*)&y, 'i');
    printf("Большее число: %d\n", *max_int); 

    float z = 0.001, w = 7.333;
    float* max_float = (float*)max_value((void*)&z, (void*)&w, 'f');
    printf("Большее число: %f\n", *max_float); 
    
    double a = 3.14444444444444444444444, b = 2.45;
    double* max_double = (double*)max_value((void*)&a, (void*)&b, 'd');
    printf("Большее число: %g\n", *max_double); 
    
    char c1 = 'A', c2 = 'Z';
    char* max_char = (char*)max_value((void*)&c1, (void*)&c2, 'c');
    printf("Больший символ: %c\n", *max_char);

    
    
    return 0;
}