#include <stdio.h>
#include <stdlib.h>

#include "list.h"

void PrintList(List* head) {

    List *current;
    current = head;
    while(current != NULL) {
        printf("%d ", current->elem);
        current = current->next;
    }
    printf("\n");
    return;
}

List* CreateList(int n) {
    if (n <= 0) 
    return NULL;
    
    List *head = NULL, *current, *prev = NULL;
    int value = 0;
    
    printf("Введите %d элементов списка:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &value);
        
        current       = (List*)malloc(sizeof(List));
        current->elem = value;
        current->next = NULL;
        
        if (head == NULL) {
            head = current;
        } else {
            prev->next = current;
        }
        prev = current;
    }
    return head;
}

List* AddFirst(List* head, int value) {
    List* new_node = (List*)malloc(sizeof(List));
    new_node->elem = value;
    new_node->next = head;
    return new_node;
}

List* AddLast(List* head, int value) {
    List* new_node = (List*)malloc(sizeof(List));
    new_node->elem = value;
    new_node->next = NULL;
    
    if (head == NULL) {
        return new_node;
    }
    
    List* current = head;
    while (current->next != NULL) {
        current = current->next;
    }
    current->next = new_node;
    
    return head;
}

List* InsertAfter(List* head, int target, int value) {
    if (head == NULL) return NULL;
    
    List* current = head;
    while (current != NULL && current->elem != target) {
        current = current->next;
    }
    
    if (current != NULL) {
        List* new_node = (List*)malloc(sizeof(List));
        new_node->elem = value;
        new_node->next = current->next;
        current->next  = new_node;
    } else {
        printf("Элемент %d не найден\n", target);
    }
    
    return head;
}

List* DeleteFirst(List* head) {
    List* new_head = head->next;
    free(head);
    return new_head;
}

List* DeleteLast(List* head) {  
    if (head->next == NULL) {
        free(head);
        return NULL;
    }
    
    List* current = head;
    while (current->next->next != NULL) {
        current = current->next;
    }
    
    free(current->next);
    current->next = NULL;
    
    return head;
}

List* DeleteElement(List* head, int value) {
    
    List* current = head;
    while (current->next != NULL && current->next->elem != value) {
        current = current->next;
    }
    
    if (current->next != NULL) {
        List* temp = current->next;
        current->next = current->next->next;
        free(temp);
    } else {
        printf("Элемент %d не найден\n", value);
    }
    
    return head;
}

void SaveToFile(List* head, const char* filename) {
    FILE* file = fopen(filename, "w");
    
    List* current = head;
    while (current != NULL) {
        fprintf(file, "%d ", current->elem);
        current = current->next;
    }
    
    fclose(file);
    return;
}

List* DestroyList(List* head) {
    List* current = head;
    while (current != NULL) {
        List* temp = current;
        current = current->next;
        free(temp);
    }
    return NULL;
}

void PrintMenu() {
    printf("\n=== МЕНЮ ===\n");
    printf("1. Создать список из 10 элементов\n");
    printf("2. Добавить элемент в начало\n");
    printf("3. Добавить элемент в конец\n");
    printf("4. Вставить элемент после заданного\n");
    printf("5. Удалить первый элемент\n");
    printf("6. Удалить последний элемент\n");
    printf("7. Удалить элемент по значению\n");
    printf("8. Записать список в файл\n");
    printf("9. Печать списка\n");
    printf("10. Удалить список\n");
    printf("0. Выход\n");

    return;
}
