#ifndef STACK_LIST_H
#define STACK_LIST_H

#include "list.h"

typedef struct {
    List* top; //Вершина стека (голова списка)
    int size;     
} StackList;

void stack_list_create(StackList* s);

void stack_list_push(StackList* s, int value);

int stack_list_pop(StackList* s);

int stack_list_get(StackList* s);

int stack_list_size(StackList* s);

int stack_list_empty(StackList* s);

void stack_list_print(StackList* s);

void stack_list_clear(StackList* s);

void stack_list_destroy(StackList* s);

#endif // STACK_LIST_H