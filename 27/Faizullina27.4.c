#include <stdio.h>
#include <stdlib.h>
#include "Faizullina27.4.h"
#include "stack.h"

void sos_create(SetOfStacks *ss, int size_one) {
    ss->size_one = size_one;
    ss->stack_cnt = 0;
    ss->capacity = 1; 
    ss->stacks = (Stack*)malloc(ss->capacity * sizeof(Stack));
    for (int i = 0; i < ss->capacity; i++) {
        stack_create(&ss->stacks[i]);
    }
    return;
}

void sos_destroy(SetOfStacks *ss) {
    for (int i = 0; i < ss->stack_cnt; i++) {
        stack_destroy(&ss->stacks[i]);
    }
    free(ss->stacks);
    ss->stacks = NULL;
    ss->stack_cnt = 0;
    ss->capacity = 0;
    return;
}

static void ensure_capacity(SetOfStacks *ss) {
    if (ss->stack_cnt >= ss->capacity) {
        ss->capacity *= 2;
        ss->stacks = (Stack*)realloc(ss->stacks, ss->capacity * sizeof(Stack));
        for (int i = ss->stack_cnt; i < ss->capacity; i++) {
            stack_create(&ss->stacks[i]);
        }
    }
    return;

}

void sos_push(SetOfStacks *ss, Data x) {
    if (ss->stack_cnt == 0 || stack_size(&ss->stacks[ss->stack_cnt - 1]) >= ss->size_one) {
        ensure_capacity(ss);
        ss->stack_cnt++;
    }
    stack_push(&ss->stacks[ss->stack_cnt - 1], x);
    return;
}

Data sos_pop(SetOfStacks *ss) {
    if (ss->stack_cnt == 0) {
        printf("Попытка извлечь из пустого набора стеков\n");
        return 666;
    }
    Data value = stack_pop(&ss->stacks[ss->stack_cnt - 1]);
    if (stack_empty(&ss->stacks[ss->stack_cnt - 1])) {
        stack_destroy(&ss->stacks[ss->stack_cnt - 1]);
        ss->stack_cnt--;
    }
    return value;
}

Data sos_get(SetOfStacks *ss) {
    if (ss->stack_cnt == 0) {
        printf("Попытка получить элемент из пустого набора стеков\n");
        return 666;
    }
    return stack_get(&ss->stacks[ss->stack_cnt - 1]);
}

void sos_print(SetOfStacks *ss) {
    if (ss->stack_cnt == 0) {
        printf("Набор стеков пуст\n");
        return;
    }
    for (int i = 0; i < ss->stack_cnt; i++) {
        printf("Стек %d: ", i);
        stack_print(&ss->stacks[i]);
    }
    return;
}

int sos_size(SetOfStacks *ss) {
    int total = 0;
    for (int i = 0; i < ss->stack_cnt; i++) {
        total += stack_size(&ss->stacks[i]);
    }
    return total;
}

int sos_empty(SetOfStacks *ss) {
    return (sos_size(ss) == 0) ? 1 : 0;
}

void sos_clear(SetOfStacks *ss) {
    for (int i = 0; i < ss->stack_cnt; i++) {
        stack_clear(&ss->stacks[i]);
        stack_destroy(&ss->stacks[i]);
    }
    ss->stack_cnt = 0;
    return;
}

void PrintMenu() {
    printf("\n=== МЕНЮ НАБОРА СТЕКОВ ===\n");
    printf("1. Создать новый набор стеков\n");
    printf("2. Добавить элемент в набор стеков\n");
    printf("3. Извлечь элемент из набора стеков\n");
    printf("4. Показать верхний элемент\n");
    printf("5. Показать общий размер\n");
    printf("6. Показать все стеки\n");
    printf("7. Очистить набор стеков\n");
    printf("8. Показать количество стеков\n");
    printf("0. Выйти\n");
    printf("Выберите действие: ");

    return;
}

int main() {
    SetOfStacks ss;
    int size_one = 3;  
    int choice, value, count;
    
    sos_create(&ss, size_one);
    
    do {
        PrintMenu();
        scanf("%d", &choice);
        
        switch (choice) {
            case 1: 
                printf("Введите порог для стека (макс элементов в одном стеке): ");
                scanf("%d", &size_one);
                
                sos_destroy(&ss);
                sos_create(&ss, size_one);
                
                printf("Сколько элементов добавить? ");
                scanf("%d", &count);
                
                printf("Введите %d элементов: ", count);
                for (int i = 0; i < count; i++) {
                    scanf("%d", &value);
                    sos_push(&ss, value);
                }
                printf("Создан набор стеков с порогом %d\n", size_one);
                break;
                
            case 2: 
                printf("Введите значение для добавления: ");
                scanf("%d", &value);
                sos_push(&ss, value);
                sos_print(&ss);
                break;
                
            case 3: 
                if (!sos_empty(&ss)) {
                    value = sos_pop(&ss);
                    printf("Стек после удаления :\n");
                    sos_print(&ss);
                } else {
                    printf("Набор стеков пуст, нечего извлекать\n");
                }
                break;
                
            case 4: 
                if (!sos_empty(&ss)) {
                    value = sos_get(&ss);
                    printf("Верхний элемент: %d\n", value);
                } else {
                    printf("Набор стеков пуст\n");
                }
                break;
                
            case 5: 
                printf("Общий размер: %d элементов\n", sos_size(&ss));
                break;
                
            case 6: 
                sos_print(&ss);
                break;
                
            case 7: 
                sos_clear(&ss);
                printf("Набор очищен\n");
                break;
                
            case 8:
                printf("Количество стеков: %d\n", ss.stack_cnt);
                break;
                
            case 0: 
                break;
                
            default:
                printf("Неверный выбор! Попробуйте снова.\n");
        }
        
    } while (choice != 0);
    
    sos_destroy(&ss);
    
    return 0;
}