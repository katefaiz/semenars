#include <stdio.h>

int main() {
    int arr[2][3] = {};
    
    int (*ptr)[3] = arr; 

    // printf("Размер единицы хранения для указателя: %zu \n", sizeof(*ptr));
    // printf("Размер одного элемента : %zu \n", sizeof(arr[0][0]));
    // printf("Размер одной строки : %zu \n\n", sizeof(arr[0]));
    
    printf("Введите 6 чисел:\n");
    for(int i = 0; i < 2; i++) {
        for(int j = 0; j < 3; j++) {
            scanf("%d", *(ptr + i) + j); 
        }
    }
    
    printf(" массив:\n");
    for(int i = 0; i < 2; i++) {
        for(int j = 0; j < 3; j++) {
            printf("%d ", *(*(ptr + i) + j)); 
        }
        printf("\n");
    }
    
    printf("Вывод адресов :\n");
    printf("arr      = %p\n", arr);
    printf("arr + 1  = %p\n",  (arr + 1));
    printf("*arr     = %p\n",     *arr);
    printf("*arr + 1 = %p\n", (*arr + 1));
    
    return 0;
}