#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>
#include <ctype.h>
#include <math.h>

struct Node {
    char elem;
    struct Node *next;
} Node;
struct Node *top_char = NULL;

struct Node_int {
    int number;
    struct Node_int *next;
} Node_int;
struct Node_int *top_int = NULL;

struct Node* push(struct Node *top, char a) {
    struct Node *new_node = (struct Node*)malloc(sizeof(struct Node));
    new_node->elem = a;
    new_node->next = top;
    return new_node;
}

struct Node* pop(struct Node *top, char *a) {
    if (top == NULL) {
        *a = '\0';
        return NULL;
    }
    struct Node *temp = top;
    *a = top->elem;
    top = top->next;
    free(temp);
    return top;
}

bool isempty(struct Node* top) {
    return top == NULL;
}

void push_int(struct Node_int **top, int a) {
    struct Node_int *new_node = (struct Node_int*)malloc(sizeof(struct Node_int));
    new_node->number = a;
    new_node->next = *top;
    *top = new_node;

    return;
}

int pop_int(struct Node_int **top) {
    if (*top == NULL) {
        return 0;
    }
    struct Node_int *temp = *top;
    int result = temp->number;
    *top = (*top)->next;
    free(temp);
    return result;
}

bool isempty_int(struct Node_int *top) {
    return top == NULL;
}

int get_priority(char op) {
    switch(op) {
        case '^': 
            return 3;
        case '*': 
        case '/': 
            return 2;
        case '+': 
        case '-': 
            return 1;
        default: 
            return 0;
    }
}

//Функция преобразования в обратную польскую запись
char* post_conversion(char* S) {
    struct Node *stack = NULL;
    char *result = (char*)malloc((strlen(S) * 2 + 1) * sizeof(char));
    int result_index = 0;
    
    for (int i = 0; S[i] != '\0'; i++) {
        char c = S[i];
        
        if (isdigit(c)) {
            result[result_index++] = c;
        }
        else if (c == '(') {
            stack = push(stack, c);
        }
        else if (c == ')') {
            char popped;
            while (!isempty(stack) && stack->elem != '(') {
                stack = pop(stack, &popped);
                result[result_index++] = popped;
            }
            if (!isempty(stack)) {
                stack = pop(stack, &popped);
            }
        }
        else if (c == '^' || c == '*' || c == '/' || c == '+' || c == '-') {
            while (!isempty(stack) && get_priority(stack->elem) >= get_priority(c)) {
                char popped;
                stack = pop(stack, &popped);
                result[result_index++] = popped;
            }
            stack = push(stack, c);
        }
    }
    
    //извлекаем операторы из стека
    while (!isempty(stack)) {
        char popped;
        stack = pop(stack, &popped);
        result[result_index++] = popped;
    }
    
    result[result_index] = '\0';
    
    while (!isempty(stack)) {
        char temp;
        stack = pop(stack, &temp);
    }
    
    return result;
}

//Функция выделения константных выражений
int clipping_expressions() {
    FILE *input = fopen("program.txt", "r");
    FILE *output = fopen("constant_expressions.txt", "w");
    
    if (input == NULL || output == NULL) {
        printf("File open error\n");
        return 0;
    }
    
    char line[500];
    int expression_count = 0;
    
    while (fgets(line, sizeof(line), input)) {
        char *pos = line;
        
        while (*pos != '\0') {
            if (*pos == '=') {
                pos++; 
                
                while (*pos == ' ') 
                    pos++;
                
                char expression[500] = "";
                int expr_index = 0;
                int parenthesis_count = 0;
                
                while (*pos != '\0' && *pos != ';') {
                    if (*pos == '(') parenthesis_count++;
                    if (*pos == ')') parenthesis_count--;
                    
                    if (isdigit(*pos) || *pos == '+' || *pos == '-' || 
                        *pos == '*' || *pos == '/' || *pos == '^' || 
                        *pos == '(' || *pos == ')' || *pos == ' ') {
                        
                        expression[expr_index++] = *pos;
                    }
                    pos++;
                }
                
                expression[expr_index] = '\0';
                
                //Проверка
                if (strlen(expression) > 0 && parenthesis_count == 0) {
                    char *start = expression;
                    char *end = expression + strlen(expression) - 1;
                    
                    while (*start == ' ') 
                        start++;
                    while (end > start && *end == ' ') 
                        end--;
                    
                    *(end + 1) = '\0';
                    
                    if (strlen(start) > 0) {
                        fprintf(output, "%s\n", start);
                        expression_count++;
                    }
                }
            }
            pos++;
        }
    }
    
    fclose(input);
    fclose(output);
    
    return expression_count;
}

//Функция представления выражений в обратной польской записи
void post_notation(int N) {
    FILE *input = fopen("constant_expressions.txt", "r");
    FILE *output = fopen("postfix_notation.txt", "w");
    
    if (input == NULL || output == NULL) {
        printf("Open file error\n");
        return;
    }
    
    char **array_of_strings = (char**)malloc(N * sizeof(char*));
    
    char line[500];
    int index = 0;
    
    while (fgets(line, sizeof(line), input) && index < N) {
        line[strcspn(line, "\n")] = '\0';
        
        array_of_strings[index] = (char*)malloc((strlen(line) + 1) * sizeof(char));
        strcpy(array_of_strings[index], line);
        
        char *postfix = post_conversion(array_of_strings[index]);
        
        char cleaned[500] = "";
        int clean_index = 0;
        for (int i = 0; postfix[i] != '\0'; i++) {
            if (postfix[i] != ' ' || (i > 0 && postfix[i-1] != ' ')) {
                cleaned[clean_index++] = postfix[i];
            }
        }
        cleaned[clean_index] = '\0';
        
        fprintf(output, "%s\n", cleaned);
        
        free(postfix);
        index++;
    }
    
    for (int i = 0; i < index; i++) {
        free(array_of_strings[i]);
    }
    free(array_of_strings);
    
    fclose(input);
    fclose(output);
}

// Функция вычисления значения выражения
void calculating_value() {
    FILE *input = fopen("postfix_notation.txt", "r");
    FILE *output = fopen("rez.dat", "w");
    
    if (input == NULL || output == NULL) {
        printf("open file error\n");
        return;
    }
    
    char line[500];
    
    while (fgets(line, sizeof(line), input)) {
        line[strcspn(line, "\n")] = '\0';
        
        struct Node_int *stack = NULL;
        
        for (int i = 0; line[i] != '\0'; i++) {
            if (isdigit(line[i])) {
                int num = line[i] - '0';
                push_int(&stack, num);
            }
            else if (line[i] == '+' || line[i] == '-' || line[i] == '*' || 
                     line[i] == '/' || line[i] == '^') {
                if (stack != NULL && stack->next != NULL) {
                    int b = pop_int(&stack);
                    int a = pop_int(&stack);
                    int result = 0;
                    
                    switch(line[i]) {
                        case '+': result = a + b; break;
                        case '-': result = a - b; break;
                        case '*': result = a * b; break;
                        case '/': 
                            if (b != 0) result = a / b;
                            else result = 0;
                            break;
                        case '^': result = (int)pow(a, b); break;
                    }
                    
                    push_int(&stack, result);
                }
            }
        }
        
        
        int result = pop_int(&stack);
        fprintf(output, "%d\n", result);
        
        
        while (!isempty_int(stack)) {
            pop_int(&stack);
        }
    }
    
    fclose(input);
    fclose(output);
}

int main() {
    int N = clipping_expressions();
    printf("Найдено %d константных выражений\n", N);
    
    post_notation(N);
    
    calculating_value();
    
    
    return 0;
}