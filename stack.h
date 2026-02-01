#ifndef STACK_H
#define STACK_H

typedef int Data;

typedef struct Stack {
    int top;
    int size;
    Data * a; 
} Stack;

void stack_destroy(Stack *s);
void stack_clear(Stack *s) ;
int stack_empty(Stack *s);
int stack_size(Stack *s);
void stack_print(Stack *s);
Data stack_get(Stack *s);
Data stack_pop(Stack *s) ;
void stack_push(Stack *s, Data x);
void stack_create(Stack *s);


#endif // STACK_H