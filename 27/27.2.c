#include <stdio.h>
#include <stdlib.h>
#include "stack_list.h"
#include "list.h"



void stack_list_create(StackList* s) {
    s->top = NULL;
    s->size = 0;

    return;
}

void stack_list_push(StackList* s, int value) {
    s->top = AddFirst(s->top, value);
    s->size++;

    return;
}

int stack_list_pop(StackList* s) {
    if (stack_list_empty(s)) {
        printf("Попытка извлечь из пустого стека\n");
        return 666;
    }
    
    int value = s->top->elem;
    
    List* temp = s->top;
    s->top = s->top->next;
    free(temp);
    s->size--;
    
    return value;
}

int stack_list_get(StackList* s) {
    if (stack_list_empty(s)) {
        printf("Попытка получить элемент из пустого стека\n");
        return 666;
    }
    
    return s->top->elem;
}

int stack_list_size(StackList* s) {
    return s->size;
}

int stack_list_empty(StackList* s) {
    return (s->size == 0) ? 1 : 0;
}

void stack_list_print(StackList* s) {
    if (stack_list_empty(s)) {
        printf("Стек пуст\n");
        return;
    }
    
    List* current = s->top;
    while (current != NULL) {
        printf("%d ", current->elem);
        current = current->next;
    }
    printf("\n");

    return;
}

void stack_list_clear(StackList* s) {
    while (!stack_list_empty(s)) {
        stack_list_pop(s);  
    }
    return;
}

void stack_list_destroy(StackList* s) {
    stack_list_clear(s);
    s->top = NULL;
    s->size = 0;

    return;
}


int main() {
    StackList s;
    
    stack_list_create(&s);
        
    stack_list_push(&s, 10);
    stack_list_push(&s, 20);
    stack_list_push(&s, 30);
    
    printf("После добавления: ");
    stack_list_print(&s);
    
    printf("Размер стека: %d\n", stack_list_size(&s));
    
    printf("Верхний элемент: %d\n", stack_list_get(&s));
    
    printf("Извлечено: %d\n", stack_list_pop(&s));
    printf("Извлечено: %d\n", stack_list_pop(&s));
    
    printf("Стек после извлечения: ");
    stack_list_print(&s);
    
    stack_list_clear(&s);
    printf("После очистки: ");
    stack_list_print(&s);
    
    stack_list_destroy(&s);


    return 0;
}