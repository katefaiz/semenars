#include <stdio.h>

void print(void* p, char type) {    
    switch (type) {
        case 'i':
            printf("%d\n", *(int*)p);
            break;
        case 'f': 
            printf("%f\n", *(float*)p);
            break;
        case 'c':
            printf("%c\n", *(char*)p);
            break;
        default:
            printf("Error\n");
    }
}

int main() {
    int i;
    float f;
    char c;
    
    printf("введите int: ");
    scanf("%d", &i);
    
    printf("введите float: ");
    scanf("%f", &f);
    
    printf("введите char: ");
    scanf(" %c", &c); 
    
    print((void*)&i, 'i');
    print((void*)&f, 'f');
    print((void*)&c, 'c');
    
    return 0;
}