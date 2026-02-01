#ifndef SETOFSTACKS_H
#define SETOFSTACKS_H

#include "stack.h"

typedef struct SetOfStacks {
    Stack *stacks;      // массив стеков
    int stack_cnt;     // текущее количество стеков
    int capacity;       // емкость массива стеков
    int size_one;      // макс размер одного стека
} SetOfStacks;

void sos_create(SetOfStacks *ss, int threshold);
void sos_destroy(SetOfStacks *ss);
void sos_push(SetOfStacks *ss, Data x);
Data sos_pop(SetOfStacks *ss);
Data sos_get(SetOfStacks *ss);
void sos_print(SetOfStacks *ss);
int sos_size(SetOfStacks *ss);
int sos_empty(SetOfStacks *ss);
void sos_clear(SetOfStacks *ss);

#endif // SETOFSTACKS_H