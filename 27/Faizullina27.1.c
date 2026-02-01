
#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include "stack.h"


void stack_create(Stack *s) {
    s->top = 0;
    s->size = 0;
    s->a = NULL;
    return;
}

void stack_push(Stack *s, Data x) {
    if (s->top >= s->size) {
        int new_size = (s->size == 0) ? 1 : s->size * 2;
        Data *new_a = (Data*)realloc(s->a, new_size * sizeof(Data));
        
        if (new_a == NULL) {
            printf("Ошибка выделения памяти\n");
            return;
        }
        
        s->a = new_a;
        s->size = new_size;
    }
    
    s->a[s->top] = x;
    s->top++;

    return;
}

Data stack_pop(Stack *s) {
    if (s->top == 0) {
        printf("Попытка извлечь из пустого стека\n");
        return 666;
    }
    
    s->top--;
    return s->a[s->top];
}

Data stack_get(Stack *s) {
    if (s->top == 0) {
        printf("Попытка получить элемент из пустого стека\n");
        return 666;
    }
    
    return s->a[s->top - 1];
}

void stack_print(Stack *s) {
    if (s->top == 0) {
        printf("Пустой стек\n");
        return;
    }
    
    for (int i = 0; i < s->top; i++) {
        printf("%d", s->a[i]);
        if (i < s->top - 1) {
            printf(" ");
        }
    }
    printf("\n");

    return;
}

int stack_size(Stack *s) {
    return s->top;
}

int stack_empty(Stack *s) {
    return (s->top == 0) ? 1 : 0;
}

void stack_clear(Stack *s) {
    while (!stack_empty(s)) {
        stack_pop(s);  
    }
    s->top = 0;

    return;
}

void stack_destroy(Stack *s) {
    free(s->a);
    s->a = NULL;
    s->top = 0;
    s->size = 0;

    return;
}

// int main() {
//     Stack s;
    
//     stack_create(&s);
        
//     stack_push(&s, 10);
//     stack_push(&s, 20);
//     stack_push(&s, 30);
    
//     printf("После добавления: ");
//     stack_print(&s);
    
//     printf("Размер стека: %d\n", stack_size(&s));
    
//     printf("Верхний элемент: %d\n", stack_get(&s));
    
//     printf("Извлечено: %d\n", stack_pop(&s));
//     printf("Извлечено: %d\n", stack_pop(&s));
    
//     printf("Стек после извлечения: ");
//     stack_print(&s);
    
//     stack_clear(&s);
//     printf("После очистки: ");
//     stack_print(&s);
    
//     stack_destroy(&s);
    
//     return 0;
// }
