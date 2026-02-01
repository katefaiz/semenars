#include <stdio.h>

struct str {
    char s[100];
    int a;
    char t;
};

int main() {
    struct str arr[2] = {};
    
    printf("Введите данные \n");
    for (int i = 0; i < 2; i++) {
        scanf("%s%d%*c%c", arr[i].s, &arr[i].a, &arr[i].t);

    }

    
    printf("\nвывод\n");
    for (int i = 0; i < 2; i++) {
        printf("Структура %d:\n", i + 1);
        printf("  s = \"%s\"\n", arr[i].s);
        printf("  a = %d\n", arr[i].a);
        printf("  t = '%c' \n", arr[i].t);
        
        printf("\n");
    }
    
    return 0;
}