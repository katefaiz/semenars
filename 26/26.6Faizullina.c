#include <stdio.h>
#include <stdlib.h>

#include "list.h"

int KFromEnd(List* head, int k) {
    int len = 0;
    List* curr = head;
    while (curr != NULL) {
        len++;
        curr = curr->next;
    }
    
    int steps = len - k;
    List* current = head;
    for (int i = 0; i < steps; i++) {
        current = current->next;
    }
    
    return current->elem;
}

int main() {
    printf("Введите количество элементов: ");
    int n = 0;
    scanf("%d", &n);
    
    List* head = CreateList(n);
    
    printf("\n Введите k : ");
    int k = 0;
    scanf("%d", &k);
    
    int result = KFromEnd(head, k);
    printf("%d-й элемент с конца: %d\n", k, result);
    
    head = DestroyList(head);
    
    return 0;
}