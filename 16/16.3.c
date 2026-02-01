#include <stdio.h>
#include <string.h>

typedef int (*binop)(int, int);
typedef int (*unop)(int);


typedef struct {
    char op;
    int arity; // 1 или 2
    union { 
        binop B; 
        unop U; 
    } f;
} Entry;


int add(int a, int b) { 
    return a + b; 
}
int sub(int a, int b) { 
    return a - b; 
}
int mul(int a, int b) { 
    return a * b; 
}
int div(int a, int b) {
     return a / b; 
}
int mod(int a, int b) {
     return a % b; 
}
int bit_not(int a) { 
    return ~a; 
}
int logic_not(int a) { 
    return !a; 
}

Entry TABLE[] = {
    {'+', 2, {.B = add}},
    {'-', 2, {.B = sub}},
    {'*', 2, {.B = mul}},
    {'/', 2, {.B = div}},
    {'%', 2, {.B = mod}},
    {'~', 1, {.U = bit_not}},
    {'!', 1, {.U = logic_not}}
};

const int TABLE_SIZE = sizeof(TABLE) / sizeof(TABLE[0]);

int exec_op(char op, int argcnt, int x, int y, int* out, const char** err) {
    Entry* entry;
    for (int i = 0; i < TABLE_SIZE; i++) {
        if (TABLE[i].op == op) {
            entry = &TABLE[i];
            break;
        }
    }
    if (entry->arity == 1) {
        *out = entry->f.U(x);
        *err = NULL;
        return 1;
    } else {

        if ((op == '/' || op == '%') && y == 0) {
            *err = "Деление на ноль!";
            return 0;
        }
        
        *out = entry->f.B(x, y);
        *err = NULL;
        return 1;
    }
}

int main() {
    int result = 0;
    const char* error;
    char op = 0;
    int argcnt = 0;
    int x = 0, y = 0;
    char choice = 0;
    printf("Выберете команду\n  +\n  -\n  *\n  /\n  %%\n  ~\n  !\n");
    scanf("%c", &choice);
    switch (choice) {
        case '+':
            op = '+';
            argcnt = 2;
            printf("Введите два числа:\n");
            scanf("%d%d", &x, &y);
            break;
        case '-':
            op = '-';
            argcnt = 2;
            printf("Введите два числа:\n");
            scanf("%d%d", &x, &y);
            break;
        case '*':
            op = '*';
            argcnt = 2;
            printf("Введите два числа:\n");
            scanf("%d%d", &x, &y);
            break;
        case '/':
            op = '/';
            argcnt = 2;
            printf("Введите два числа:\n");
            scanf("%d%d", &x, &y);
            break;
        case '%':
            op = '%';
            argcnt = 2;
            printf("Введите два числа:\n");
            scanf("%d%d", &x, &y);
            break;
        case '~':
            op = '~';
            argcnt = 1;
            printf("Введите чиcлo:\n");
            scanf("%d", &x);
            break;
        case '!':
            op = '!';
            argcnt = 1;
            printf("Введите чиcлo:\n");
            scanf("%d", &x);
            break;
        default:
            printf("Error");
    }

    if (exec_op(op, argcnt, x, y, &result, &error)){
        printf("Результат: %d\n", result);
    } else {
        printf("Ошибка: %s\n", error);
    }


    
    return 0;
}